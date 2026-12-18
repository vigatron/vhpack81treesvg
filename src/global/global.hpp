/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/global/global.hpp
 * Content size  : 604
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 882ff96b46db0a3f7ba13e49594b228d
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include "strtools.hpp"
#include "tree.hpp"
#include "svg.hpp"

#include "layerarea.hpp"
#include "treegfx.hpp"
#include "treearea.hpp"


extern VHTree				tree1;
extern VHTree				tree2;
extern VHTree				tree3;

extern VHTreeGfx			tree1gfx;
extern VHTreeGfx			tree2gfx;
extern VHTreeGfx			tree3gfx;


extern TreeGenParamsOut		oparams;

extern VHRect				gfxrect_ramka;


extern LayerArea			layerarea1;
extern LayerArea			layerarea2;
extern LayerArea			layerarea3;


// x3 Layers
extern TreeArea				treearea[3];


extern VHRect				gfxrect_spectrum;


void RenderFinalDocument( int layscount );
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/global/global.hpp
 * Revision         : 0.1.0
 * Content size     : 604
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 882ff96b46db0a3f7ba13e49594b228d
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */