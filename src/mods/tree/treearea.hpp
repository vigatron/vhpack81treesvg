/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/mods/tree/treearea.hpp
 * Content size  : 261
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 4e8379265812a1553ebc40b1b0f3946a
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include "vhrect.hpp"


class TreeArea {

	public:
		VHRect		rectHeader;
		VHRect		rectCaptionLine1;
		VHRect		rectCaptionLine2;
		VHRect		rectTree;
		VHRect		rectShadows;
		VHRect		rectBitfield;
		VHRect		rectDescript;
		VHRect		rectSeparator;
};
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/mods/tree/treearea.hpp
 * Revision         : 0.1.0
 * Content size     : 261
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 4e8379265812a1553ebc40b1b0f3946a
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */