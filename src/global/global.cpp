/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/global/global.cpp
 * Content size  : 491
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : f70b624aeed8aab31c96408b37cfd189
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#include "global.hpp"


TreeGenParamsIn		iparams;
TreeGenParamsOut	oparams;
VHSVG				svg;


VHTree				tree1;
VHTree				tree2;
VHTree				tree3;

VHTreeGfx			tree1gfx;
VHTreeGfx			tree2gfx;
VHTreeGfx			tree3gfx;


VHRect				gfxrect_ramka;

LayerArea			layerarea1;
LayerArea			layerarea2;
LayerArea			layerarea3;

TreeArea			treearea[3];

VHRect				gfxrect_spectrum;

verr verrmsg(int x, std::string strerr) {
	std::cout << "Err code : " << x << " ErrMsg: " << strerr << std::endl;
	return x; }
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/global/global.cpp
 * Revision         : 0.1.0
 * Content size     : 491
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : f70b624aeed8aab31c96408b37cfd189
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */