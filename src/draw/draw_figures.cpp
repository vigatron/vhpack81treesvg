/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/draw/draw_figures.cpp
 * Content size  : 845
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 3365d2efb116cbf8ed351c2364367765
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#include "draw.hpp"

void draw_figures( int xo, int yo, int ww, int hh ) {

	int wx	= ww/2, hy = hh * 0.8;
	int qcx	= xo + ww/4;
	int qcy	= yo - hy/2;
	int cx	= xo + ww/2;
	int th	= 1;

	std::string figcol = "#E0E0E0";
	std::string strdot = "2,1";

	svg.path(cx, yo-hy, wx, hy, xo, yo, 0, th, figcol, strdot );			// figure 1
	svg.line(cx, yo-hy, xo, yo, th, figcol, "1,3");							// figure 2
	svg.path(cx, yo-hy, wx, hy, xo, yo, 1, th, figcol, strdot );			// figure 3

	svg.path(qcx, qcy, wx/2, hy/2, xo, yo, 1, th, figcol, strdot );			// figure S1
	svg.path(qcx, qcy, wx/2, hy/2, cx, yo - hy, 1, th, figcol, strdot );

	svg.path(qcx, qcy, wx/2, hy/2, xo, yo, 0, th, figcol, strdot );			// figure S2
	svg.path(qcx, qcy, wx/2, hy/2, cx, yo - hy, 0, th, figcol, strdot );

	int ymid = yo-hy/2;
	svg.line(xo, ymid, cx, ymid, th, figcol, "1,3" );

}
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/draw/draw_figures.cpp
 * Revision         : 0.1.0
 * Content size     : 845
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 3365d2efb116cbf8ed351c2364367765
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */