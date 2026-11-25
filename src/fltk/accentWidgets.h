// Gmsh - Copyright (C) 1997-2025 C. Geuzaine, J.-F. Remacle
//
// See the LICENSE.txt file in the Gmsh root directory for license information.
// Please report all issues on https://gitlab.onelab.info/gmsh/gmsh/issues.

#ifndef ACCENT_WIDGETS_H
#define ACCENT_WIDGETS_H

#include <FL/Fl_Return_Button.H>
#include <FL/Fl_Tabs.H>

// default button of a dialog, in the accent color and without the arrow
class accentButton : public Fl_Return_Button {
public:
  accentButton(int x, int y, int w, int h, const char *l = nullptr)
    : Fl_Return_Button(x, y, w, h, l)
  {
    color(FL_SELECTION_COLOR, FL_SELECTION_COLOR);
    labelcolor(FL_WHITE);
  }
  void draw() { Fl_Button::draw(); }
};

// tabs with the active tab in the accent color
class accentTabs : public Fl_Tabs {
public:
  accentTabs(int x, int y, int w, int h, const char *l = nullptr)
    : Fl_Tabs(x, y, w, h, l)
  {
    selection_color(FL_SELECTION_COLOR);
  }
};

#endif
