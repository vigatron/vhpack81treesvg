/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/draw/draw_reidxtbl.cpp
 * Content size  : 697
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 2fbd1cf1a10a6692c9fbac85640c88b3
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#include "draw.hpp"

extern TreeGenParamsIn		iparams;


void draw_reidxtbl( const VHRect & rect ) {
	
	// svgrect( rect, 1, "red");

	std::vector<int> arr = oparams.tblreidx;

	int rowhh	= rect.h / 8;
	int rest	= arr.size() % 8;
	int cols	= ( arr.size() / 8 ) + (rest ? 1:0);
	int rows	= 8;

	for( int i = 0; i < arr.size(); i++) {
		
		int col = i / 8;
		int row = i % 8;
		
		std::string s = "IDX-H #" + std::to_string( i ) + " : IDX-T #" + std::to_string( arr[i] );

		int x = rect.sx + col * rect.w / cols ;
		int y = rect.sy + row * rowhh; 

		std::string clr = "#606060";

		svg.text( x + 20, y + rowhh * 0.75, s, iparams.fntSans, 11, clr );
		svg.circ( x + 10, y + rowhh/2, 1, 1, clr);
	}
}
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/draw/draw_reidxtbl.cpp
 * Revision         : 0.1.0
 * Content size     : 697
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 2fbd1cf1a10a6692c9fbac85640c88b3
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */