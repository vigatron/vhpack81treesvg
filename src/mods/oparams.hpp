/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/mods/oparams.hpp
 * Content size  : 199
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 63c03fb4901e3a74c4561ae10f628ba3
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include "vhplatform.hpp"

// Calculated values
class TreeGenParamsOut {

	public:

		int					svg_width;
		int					svg_height;

		std::string			outfname;
		std::vector<int>	tblreidx;
};
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/mods/oparams.hpp
 * Revision         : 0.1.0
 * Content size     : 199
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 63c03fb4901e3a74c4561ae10f628ba3
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */