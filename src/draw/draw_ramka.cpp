/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/draw/draw_ramka.cpp
 * Content size  : 729
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 3ec50c361b4b8b897a1eb39bb3044ff2
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#include "draw.hpp"

extern TreeGenParamsIn		iparams;


// -------------------------------------------------------------------------------------------------
void draw_ramka() {

    int w = gfxrect_ramka.w;
    int h = gfxrect_ramka.h;

    std::string str1 = "Визуализатор деревьев Хаффмана";
    std::string str2 = "V1.00 V01G04A81 (C) 2025, 2026";

    int x1 = gfxrect_ramka.sx;
    int x2 = gfxrect_ramka.ex;
    int y  = gfxrect_ramka.sy;

	std::string color = colors::sgray; // colors::sblue;
    svg.rect(x1, y, w, h, 2, color, "none", 12 );
    svg.text(x1 +  10, y - 10, str1, iparams.fntSans, 15, colors::lgray );
    svg.text(x2 - 170, y - 20, str2, iparams.fntSans, 10, colors::lgray ); }
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/draw/draw_ramka.cpp
 * Revision         : 0.1.0
 * Content size     : 729
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 3ec50c361b4b8b897a1eb39bb3044ff2
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */