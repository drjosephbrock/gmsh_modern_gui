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

// select through: a cursor arrow over two stacked squares
#define ICON_SELECT_THROUGH                                                    \
  "<rect x='3' y='3' width='11' height='11' rx='1.5'/>"                        \
  "<rect x='8' y='8' width='11' height='11' rx='1.5' stroke-dasharray='2 2'/>" \
  "<path d='M13 13l8 3-3.5 1.5L16 21z' fill='currentColor' stroke='" ICON_ACCENT \
  "'/>"

// solidify: a cube whose open faces get filled
#define ICON_SOLIDIFY                                                          \
  "<path d='M12 3l8 4.5v9L12 21l-8-4.5v-9z'/>"                                 \
  "<path d='M12 12l8-4.5M12 12v9M12 12L4 7.5' stroke-dasharray='2 1.5'/>"      \
  "<path d='M12 3l8 4.5L12 12 4 7.5z' " ICON_FILL " fill-opacity='.45'/>"

#define ICON_STOP                                                              \
  "<rect x='5.5' y='5.5' width='13' height='13' rx='2' fill='#e0524f' "         \
  "stroke='#e0524f'/>"

#define ICON_ADD                                                               \
  "<path stroke-opacity='0.55' d='M10.2 5.75L17 9.575V17.225L10.2 21.05L3.4 "   \
  "17.225V9.575ZM3.4 9.575L10.2 13.4L17 9.575M10.2 13.4V21.05'/>"               \
  "<path d='M3.4 9.6 10.2 13.4v7.7L3.4 17.3z' " ICON_TINT "/>"                 \
  "<path d='M19 1.8v6M16 4.8h6' stroke='" ICON_ACCENT "' stroke-width='1.8'/>"

#define ICON_TRANSFORM                                                         \
  "<path d='M12 2.5v19M2.5 12h19M9.5 5 12 2.5 14.5 5M9.5 19l2.5 2.5 2.5-2.5M5 " \
  "9.5 2.5 12 5 14.5M19 9.5l2.5 2.5-2.5 2.5'/>"                                \
  "<rect x='9' y='9' width='6' height='6' rx='1' " ICON_FILL "/>"

#define ICON_BOOLEAN                                                           \
  "<circle cx='9' cy='12' r='6'/><circle cx='15' cy='12' r='6'/>"              \
  "<path d='M12 7a6 6 0 0 1 0 10a6 6 0 0 1 0-10z' " ICON_FILL "/>"

#define ICON_FILLET                                                            \
  "<path d='M4 4v16h16' stroke-opacity='0.45'/>"                               \
  "<path d='M4 4v6a10 10 0 0 0 10 10h6' stroke='" ICON_ACCENT                  \
  "' stroke-width='1.8'/>"

#define ICON_SPLIT                                                             \
  "<path d='M3 18c3-1 4-6 7.5-8'/><path d='M13.5 8c3-1.5 4-4 7.5-5'/>"          \
  "<path d='M9 6l6 6M15 6l-6 6' stroke='" ICON_ACCENT "' stroke-width='1.8'/>"

#define ICON_DELETE                                                            \
  "<path d='M4 6.5h16M9.5 6.5V4h5v2.5'/>"                                      \
  "<path d='M6 6.5l1 14h10l1-14' " ICON_TINT "/><path d='M10 10v7M14 10v7'/>"

#define ICON_PHYSICAL                                                          \
  "<path d='M3 12.5V4h8.5L21 13.5 13.5 21z' " ICON_TINT "/>"                   \
  "<circle cx='7.5' cy='8.5' r='1.6' fill='currentColor'/>"

#define ICON_MORE                                                              \
  "<circle cx='5' cy='12' r='1.8' fill='currentColor'/>"                       \
  "<circle cx='12' cy='12' r='1.8' fill='currentColor'/>"                      \
  "<circle cx='19' cy='12' r='1.8' fill='currentColor'/>"

#define ICON_RELOAD                                                            \
  "<path d='M19.5 12A7.5 7.5 0 1 1 15.8 5.5'/>"                                \
  "<path d='M15.5 2v4h4' stroke='" ICON_ACCENT "' stroke-width='1.8'/>"

#define ICON_SCRIPT                                                            \
  "<path d='M6 2.5h8.5L19 7v14.5H6z'/><path d='M14.5 2.5V7H19'/>"              \
  "<path d='M9 10h7M9 13.5h7M9 17h4' stroke-opacity='0.55'/>"                  \
  "<path d='M20.5 11.5l-6 6-2.5.8.8-2.5 6-6z' " ICON_FILL "/>"

#define ICON_DEFINE                                                            \
  "<path d='M3 16.5 16.5 3 21 7.5 7.5 21z'/>"                                  \
  "<path d='M7 13l2 2M10 10l2 2M13 7l2 2' stroke='" ICON_ACCENT "'/>"

#define ICON_OPTIMIZE                                                          \
  "<path d='M4 20 15 9'/><path d='M15 9l2-2' stroke-width='2.4'/>"             \
  "<path d='M18 2.5v3M16.5 4h3M20.5 9v3M19 10.5h3M10.5 3v3M9 4.5h3' stroke='"  \
  ICON_ACCENT "'/>"

#define ICON_ORDER                                                             \
  "<path d='M3.5 19.5C6 12 9 8 12 4.5c3 3.5 6 7.5 8.5 15z' " ICON_TINT "/>"    \
  "<circle cx='12' cy='4.5' r='1.5' fill='currentColor'/>"                     \
  "<circle cx='7' cy='12.5' r='1.5' fill='currentColor'/>"                     \
  "<circle cx='17' cy='12.5' r='1.5' fill='currentColor'/>"                    \
  "<circle cx='12' cy='19.5' r='1.5' fill='currentColor'/>"

#define ICON_PARTITION                                                         \
  "<rect x='3.5' y='3.5' width='17' height='17' rx='1'/>"                      \
  "<path d='M3.5 12.5 12 10l8.5 3.5M12 3.5V10l1 10.5'/>"                       \
  "<path d='M3.5 3.5H12V10L3.5 12.5z' fill='" ICON_ACCENT                      \
  "' fill-opacity='0.45' stroke='none'/>"

#define ICON_MESH_EDIT                                                         \
  "<path d='M3 20L12 4l9 16z'/><path d='M7.5 12h9L12 20z' " ICON_TINT "/>"     \
  "<path d='M15 15l6 6M21 15l-6 6' stroke='#e0524f' stroke-width='1.8'/>"

#define ICON_INSPECT                                                           \
  "<circle cx='10' cy='10' r='6'/>"                                            \
  "<path d='M14.5 14.5 21 21' stroke-width='2.2'/>"                            \
  "<path d='M7 12.5 10 7l3 5.5z' " ICON_TINT "/>"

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
