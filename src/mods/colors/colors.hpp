/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/mods/colors/colors.hpp
 * Content size  : 1400
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 848ea0736b39a914c0d1f2edaee85334
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include "vhplatform.hpp"

class colors {

    public:

    static  std::string white;       // = "#FFFFFF";
    static  std::string orangel;

    static  std::string yellowl;     // = "#FFFFE0";
    static  std::string yellowll;    // = "#FFFFF0";
    static  std::string myell;       // = "#FFFFD0";
    static  std::string nyell;       // = "#FFFFA0";

    static  std::string lgreen;      // = "#E0FFE0";
    static  std::string mgreen;      // = "#90C090";
    static  std::string ngreen;      // = "#80AF80";
    static  std::string dgreen;      // = "#00AF00";
 
    static  std::string lblue;       // = "#F0F0FF";
    static  std::string sblue;       // = "#E0E0FF";
    static  std::string mblue;       // = "#C0C0FF";
    static  std::string nblue;       // = "#8080FF";
    static  std::string dblue;       // = "#0000B0";

    static  std::string sgray;       // = "#E0E0E0";
    static  std::string mgray;       // = "#C0C0C0";
    static  std::string lgray;       // = "#A0A0A0";
    static  std::string gray;        // = "#303030";

	static std::string magental;
	static std::string magenta;
};

struct sColor {
	std::string colf;			// Front
	std::string colb;			// Background
	std::string cols;			// Separator
	std::string coltxt;			// Text
	std::string color_shadow_b;
	std::string color_shadow_s;
};

const sColor * elm_color( bool issym, bool isroot, bool iscontr );
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/mods/colors/colors.hpp
 * Revision         : 0.1.0
 * Content size     : 1400
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 848ea0736b39a914c0d1f2edaee85334
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */