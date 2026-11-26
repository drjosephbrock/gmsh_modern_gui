// Gmsh - Copyright (C) 1997-2025 C. Geuzaine, J.-F. Remacle
//
// See the LICENSE.txt file in the Gmsh root directory for license information.
// Please report all issues on https://gitlab.onelab.info/gmsh/gmsh/issues.

#ifndef TOOLBAR_ICONS_H
#define TOOLBAR_ICONS_H

// 24x24 grid, 1.5 px strokes in the text color ("currentColor" is replaced when
// the icon is loaded), and a single accent color

#define ICON_ACCENT "#3c9be6"
#define ICON_FILL "fill='" ICON_ACCENT "' stroke='" ICON_ACCENT "'"
#define ICON_TINT                                                              \
  "fill='" ICON_ACCENT "' fill-opacity='0.35' stroke='" ICON_ACCENT "'"

#define ICON_BEGIN                                                             \
  "<svg xmlns='http://www.w3.org/2000/svg' width='24' height='24' "            \
  "viewBox='0 0 24 24' fill='none' stroke='currentColor' stroke-width='1.5' "  \
  "stroke-linecap='round' stroke-linejoin='round'>"

#define ICON_OPEN                                                              \
  "<path d='M3 19V5h6l2 2.5h8V10'/>"                                           \
  "<path d='M3 19l3-9h15.5l-3 9z' " ICON_TINT "/>"

#define ICON_SAVE                                                              \
  "<path d='M5 14v6h14v-6'/>"                                                  \
  "<path d='M12 3v11M8 10.5l4 4 4-4' stroke='" ICON_ACCENT "'/>"

#define ICON_FIT                                                               \
  "<path d='M3 8V3h5M16 3h5v5M21 16v5h-5M8 21H3v-5'/>"                         \
  "<path d='M12 7.5L16 9.75V14.25L12 16.5L8 14.25V9.75ZM8 9.75L12 12L16 "      \
  "9.75M12 12V16.5' stroke='" ICON_ACCENT "'/>"

#define ICON_ISO                                                               \
  "<path d='M12 3 20 7.5v9L12 21l-8-4.5v-9z'/><path d='M4 7.5 12 12l8-4.5'/>"  \
  "<path d='M12 12v9' stroke='" ICON_ACCENT "'/>"

#define ICON_POINTS                                                            \
  "<path d='M5 18L12 6l7 12z' stroke-opacity='0.45'/>"                         \
  "<circle cx='5' cy='18' r='2' " ICON_FILL "/>"                               \
  "<circle cx='12' cy='6' r='2' " ICON_FILL "/>"                               \
  "<circle cx='19' cy='18' r='2' " ICON_FILL "/>"

#define ICON_CURVES                                                            \
  "<path d='M4 19c4-1 4-7 7.5-9.5S17 8 20 4' stroke='" ICON_ACCENT             \
  "' stroke-width='1.8'/><circle cx='4' cy='19' r='1.5'/>"                     \
  "<circle cx='20' cy='4' r='1.5'/>"

#define ICON_SURFACES                                                          \
  "<path d='M4 7c4-3 11-3 16 0-1 4-1 7 0 11-5 2-12 2-16 0 1-4 1-7 0-11z' "     \
  "fill='" ICON_ACCENT "' fill-opacity='0.45'/>"

#define ICON_MESH1D                                                            \
  "<path d='M3 17C8 17 8 7 21 7'/><circle cx='3.5' cy='17' r='1.6' " ICON_FILL \
  "/><circle cx='9' cy='13' r='1.6' " ICON_FILL                                \
  "/><circle cx='14.5' cy='8.2' r='1.6' " ICON_FILL                            \
  "/><circle cx='20.5' cy='7' r='1.6' " ICON_FILL "/>"

#define ICON_MESH2D                                                            \
  "<path d='M3 20L12 4l9 16z'/>"                                               \
  "<path d='M7.5 12h9L12 20z' " ICON_TINT "/>"

#define ICON_MESH3D                                                            \
  "<path d='M12 3L3 17l9 4 9-4z'/><path d='M12 3v18L21 17z' " ICON_TINT "/>"   \
  "<path d='M3 17h18' stroke-opacity='0.45'/>"

#define ICON_MESH_EDGES                                                        \
  "<rect x='3.5' y='3.5' width='17' height='17' rx='1'/>"                      \
  "<path d='M3.5 12h17M12 3.5v17M3.5 20.5l17-17M3.5 12l8.5-8.5M12 20.5l8.5-"   \
  "8.5' stroke='" ICON_ACCENT "' stroke-width='1.2'/>"

#define ICON_MESH_FACES                                                        \
  "<rect x='3.5' y='3.5' width='17' height='17' rx='1'/>"                      \
  "<path d='M3.5 3.5H12V12H3.5zM12 12h8.5v8.5H12z' fill='" ICON_ACCENT         \
  "' stroke='none'/><path d='M12 3.5H20.5V12H12zM3.5 12H12v8.5H3.5z' "         \
  "fill='" ICON_ACCENT "' fill-opacity='0.35' stroke='none'/>"

#define ICON_STOP                                                              \
  "<rect x='5.5' y='5.5' width='13' height='13' rx='2' fill='#e0524f' "         \
  "stroke='#e0524f'/>"

#define ICON_CLIP                                                              \
  "<path stroke-opacity='0.55' d='M12 3L20 7.5V16.5L12 21L4 16.5V7.5ZM4 "      \
  "7.5L12 12L20 7.5M12 12V21'/><path d='M4 12 12 16.5 20 12 12 7.5z' "         \
  ICON_TINT "/>"

#define ICON_VISIBILITY                                                        \
  "<path d='M2 12s3.6-6.5 10-6.5S22 12 22 12s-3.6 6.5-10 6.5S2 12 2 12z'/>"    \
  "<circle cx='12' cy='12' r='3.2' " ICON_FILL "/>"

#define ICON_STATISTICS                                                        \
  "<path d='M3 21h18'/><rect x='4' y='15' width='3' height='6'/>"              \
  "<rect x='8.5' y='9' width='3' height='12'/>"                                \
  "<rect x='13' y='4' width='3' height='17' " ICON_TINT "/>"                   \
  "<rect x='17.5' y='12' width='3' height='9'/>"

#define ICON_OPTIONS                                                           \
  "<path d='M4 6h16M4 12h16M4 18h16'/><circle cx='9' cy='6' r='2' " ICON_FILL  \
  "/><circle cx='15.5' cy='12' r='2' " ICON_FILL                               \
  "/><circle cx='7' cy='18' r='2' " ICON_FILL "/>"

#endif
