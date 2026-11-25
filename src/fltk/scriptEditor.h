// Gmsh - Copyright (C) 1997-2025 C. Geuzaine, J.-F. Remacle
//
// See the LICENSE.txt file in the Gmsh root directory for license information.
// Please report all issues on https://gitlab.onelab.info/gmsh/gmsh/issues.

#ifndef SCRIPT_EDITOR_H
#define SCRIPT_EDITOR_H

#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <string>
#include <FL/Fl.H>
#include <FL/Fl_Group.H>
#include <FL/Fl_Box.H>
#include <FL/Fl_Button.H>
#include <FL/Fl_Text_Editor.H>
#include <FL/Fl_Text_Buffer.H>
#include <FL/fl_ask.H>
#include <FL/fl_utf8.h>
#include <FL/filename.H>
#include "FlGui.h"
#include "GmshMessage.h"
#include "OS.h"
#include "StringUtils.h"

// Text editor docked at the right of the main window; its left border is used
// to change its width.

class scriptEditor : public Fl_Group {
private:
  Fl_Text_Buffer _buffer;
  Fl_Text_Editor *_text;
  Fl_Box *_title;
  Fl_Button *_save, *_reload, *_close;
  std::string _fileName;
  std::string _disk; // content of the file when last read or written
  time_t _mtime;
  long long _size;
  bool _modified, _loading, _drag;
  void (*_resizeCallback)(int width);
  void (*_reloadCallback)();
  void (*_closeCallback)();

  static const int _border = 5;

  static bool _read(const std::string &fileName, std::string &content)
  {
    content.clear();
    FILE *fp = Fopen(fileName.c_str(), "rb");
    if(!fp) return false;
    char buf[65536];
    std::size_t n;
    while((n = fread(buf, 1, sizeof(buf), fp)) > 0) content.append(buf, n);
    bool ok = !ferror(fp);
    fclose(fp);
    return ok;
  }
  void _stat()
  {
    struct stat st;
    _mtime = 0;
    _size = -1;
    if(!fl_stat(_fileName.c_str(), &st)) {
      _mtime = st.st_mtime;
      _size = st.st_size;
    }
  }
  void _setModified(bool modified)
  {
    _modified = modified;
    std::vector<std::string> split = SplitFileName(_fileName);
    _title->copy_label(
      ((modified ? "* " : "") + split[1] + split[2]).c_str());
    _title->copy_tooltip(_fileName.c_str());
    if(modified)
      _save->activate();
    else
      _save->deactivate();
  }
  void _setText(const std::string &content)
  {
    // keep the current position, if possible
    int pos = _text->insert_position();
    _loading = true;
    _buffer.text(content.c_str());
    _loading = false;
    _disk = content;
    _text->insert_position(std::min(pos, _buffer.length()));
    _text->show_insert_position();
    _stat();
    _setModified(false);
  }
  static void _modify_cb(int pos, int inserted, int deleted, int restyled,
                         const char *text, void *data)
  {
    scriptEditor *e = (scriptEditor *)data;
    if((inserted || deleted) && !e->_loading && !e->_modified)
      e->_setModified(true);
  }
  // pick up changes made to the file outside the editor (e.g. commands appended
  // interactively by Gmsh); unsaved changes are never discarded: in this case
  // save() will ask what to do
  static void _poll_cb(void *data)
  {
    scriptEditor *e = (scriptEditor *)data;
    time_t mtime = e->_mtime;
    long long size = e->_size;
    std::string content;
    e->_stat();
    if((mtime != e->_mtime || size != e->_size) && !e->_modified &&
       _read(e->_fileName, content) && content != e->_disk &&
       content.find('\0') == std::string::npos)
      e->_setText(content);
    Fl::repeat_timeout(0.5, _poll_cb, data);
  }
  static void _save_cb(Fl_Widget *w, void *data)
  {
    ((scriptEditor *)data)->save();
  }
  static void _reload_cb(Fl_Widget *w, void *data)
  {
    scriptEditor *e = (scriptEditor *)data;
    if(e->save()) e->_reloadCallback();
  }
  static void _close_cb(Fl_Widget *w, void *data)
  {
    scriptEditor *e = (scriptEditor *)data;
    if(e->canClose()) e->_closeCallback();
  }

public:
  scriptEditor(int x, int y, int w, int h, void (*resizeCallback)(int),
               void (*reloadCallback)(), void (*closeCallback)())
    : Fl_Group(x, y, w, h), _mtime(0), _size(-1), _modified(false),
      _loading(false), _drag(false), _resizeCallback(resizeCallback),
      _reloadCallback(reloadCallback), _closeCallback(closeCallback)
  {
    box(FL_FLAT_BOX);
    const int bh = BH - 4, hh = bh + 2 * WB, bw = BB / 2 + 6;
    int x0 = x + _border, w0 = w - _border;

    Fl_Group *head = new Fl_Group(x0, y, w0, hh);
    int xb = x + w - WB - bh;
    _close = new Fl_Button(xb, y + WB, bh, bh, "@-21+");
    _close->box(FL_FLAT_BOX);
    _close->tooltip("Close the editor");
    _close->callback(_close_cb, this);
    xb -= bw + BB / 2 + WB;
    _reload = new Fl_Button(xb, y + WB, bw + BB / 2, bh, "Save && reload");
    _reload->color(FL_SELECTION_COLOR, FL_SELECTION_COLOR);
    _reload->labelcolor(FL_WHITE);
    _reload->tooltip("Save the script and reload the current model");
    _reload->callback(_reload_cb, this);
    xb -= bw + WB;
    _save = new Fl_Button(xb, y + WB, bw, bh, "Save");
    _save->tooltip("Save the script");
    _save->callback(_save_cb, this);
    _title = new Fl_Box(x0, y + WB, xb - x0 - WB, bh);
    _title->align(FL_ALIGN_LEFT | FL_ALIGN_INSIDE | FL_ALIGN_CLIP);
    _title->labelfont(FL_HELVETICA_BOLD);
    head->end();
    head->resizable(_title);

    for(Fl_Button *b : {_save, _reload, _close}) {
      b->labelsize(FL_NORMAL_SIZE - 1);
      b->clear_visible_focus();
    }

    _text = new Fl_Text_Editor(x0, y + hh, w0, h - hh);
    _text->box(FL_FLAT_BOX);
    _text->color(FL_BACKGROUND2_COLOR);
    _text->textcolor(FL_FOREGROUND_COLOR);
    _text->cursor_color(FL_FOREGROUND_COLOR);
#if defined(WIN32) // FL_SCREEN seems to be too tiny on most Windows setups
    _text->textfont(FL_COURIER);
#else
    _text->textfont(FL_SCREEN);
#endif
    _text->textsize(FL_NORMAL_SIZE - 1);
    _text->linenumber_width(3 * FL_NORMAL_SIZE);
    _text->linenumber_size(FL_NORMAL_SIZE - 2);
    _text->linenumber_bgcolor(FL_BACKGROUND_COLOR);
    _text->linenumber_fgcolor(FL_INACTIVE_COLOR);
    _buffer.add_modify_callback(_modify_cb, this);
    _text->buffer(&_buffer);
    end();
    resizable(_text);
  }
  ~scriptEditor()
  {
    Fl::remove_timeout(_poll_cb, this);
    clear(); // the text widget must be deleted before its buffer
  }
  const std::string &fileName() const { return _fileName; }
  void focus() { _text->take_focus(); }
  void show()
  {
    Fl_Group::show();
    Fl::remove_timeout(_poll_cb, this);
    Fl::add_timeout(0.5, _poll_cb, this);
  }
  void hide()
  {
    Fl::remove_timeout(_poll_cb, this);
    Fl_Group::hide();
  }
  // the next file to be shown will not be the current one
  void forget() { _fileName.clear(); }
  // (re)open a file; a file that does not exist will be created when saving
  bool open(const std::string &fileName)
  {
    char path[FL_PATH_MAX];
    fl_filename_absolute(path, sizeof(path), fileName.c_str());
    if(_fileName == path && _modified) return true;
    std::string content;
    if(!_read(path, content) && !StatFile(path)) {
      Msg::Error("Could not read file '%s'", path);
      return false;
    }
    if(content.find('\0') != std::string::npos) {
      Msg::Error("File '%s' is not a text file", path);
      return false;
    }
    if(!canClose()) return false;
    bool same = (_fileName == path);
    _fileName = path;
    if(!same) _text->insert_position(0);
    _setText(content);
    return true;
  }
  bool save()
  {
    if(!_modified) return true;
    std::string content;
    _read(_fileName, content);
    if(content != _disk) {
      int c = fl_choice("File '%s' has changed on disk since it was opened.",
                        "Cancel", "Overwrite file", "Discard my changes",
                        _fileName.c_str());
      if(c == 0) return false;
      if(c == 2) {
        _setText(content);
        return true;
      }
    }
    char *txt = _buffer.text();
    std::string out(txt);
    free(txt);
    FILE *fp = Fopen(_fileName.c_str(), "wb");
    bool ok = (fp != nullptr);
    if(fp) {
      ok = (fwrite(out.data(), 1, out.size(), fp) == out.size());
      if(fclose(fp)) ok = false;
    }
    if(!ok) {
      Msg::Error("Could not save file '%s'", _fileName.c_str());
      fl_alert("Could not save file '%s'", _fileName.c_str());
      return false;
    }
    _disk = out;
    _stat();
    _setModified(false);
    Msg::StatusBar(true, "Saved '%s'", _fileName.c_str());
    return true;
  }
  // false if there are unsaved changes that the user wants to keep
  bool canClose()
  {
    if(!_modified) return true;
    int c = fl_choice("Save changes to '%s'?", "Cancel", "Save", "Don't save",
                      _fileName.c_str());
    if(c == 1) return save();
    if(c == 2) {
      _setText(_disk);
      return true;
    }
    return false;
  }
  int handle(int event)
  {
    bool border = Fl::event_x() < x() + _border;
    switch(event) {
    case FL_KEYBOARD:
      // only sent when the focus is in the editor
      if(Fl::test_shortcut(FL_COMMAND + 's')) {
        save();
        return 1;
      }
      if(Fl::test_shortcut(FL_COMMAND + 'w')) {
        _close_cb(this, this);
        return 1;
      }
      break;
    case FL_ENTER:
    case FL_MOVE:
      if(window()) window()->cursor(border ? FL_CURSOR_WE : FL_CURSOR_DEFAULT);
      if(border) return 1;
      break;
    case FL_LEAVE:
      if(window()) window()->cursor(FL_CURSOR_DEFAULT);
      break;
    case FL_PUSH:
      _drag = border;
      if(_drag) return 1;
      break;
    case FL_DRAG:
      if(_drag) {
        _resizeCallback(x() + w() - Fl::event_x());
        return 1;
      }
      break;
    case FL_RELEASE:
      if(_drag) {
        _drag = false;
        return 1;
      }
      break;
    }
    return Fl_Group::handle(event);
  }
  void draw()
  {
    Fl_Group::draw();
    if(damage() & ~FL_DAMAGE_CHILD) {
      fl_color(
        fl_color_average(FL_FOREGROUND_COLOR, FL_BACKGROUND_COLOR, 0.18F));
      fl_line(x(), y(), x(), y() + h());
    }
  }
};

#endif
