/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/draw/draw_shadow.cpp
 * Content size  : 1821
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : e128423397625ee2f885b2fec368fad7
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#include "draw.hpp"

using namespace std;

extern TreeGenParamsIn		iparams;


// -----------------------------------------------------------------------------

static std::string getprops( VHTree & tree , int idx) {
	char buffer[32];
	snprintf(buffer, sizeof(buffer), "%d:%d",
		tree.cnt_from_left(idx) ,
		tree.cnt_from_righ(idx) );
	std::string ret = buffer;
	return ret; }

// -----------------------------------------------------------------------------

static void draw_prop ( const VHRect & rect, VHTree & tree , VHTreeGfx & tgfx, int idx ) {

	// Text props
	int fntsz	= 10;
	std::string props = getprops( tree, idx);
	int fdx		= font_align_pixels(props, fntsz);
	int tx		= rect.sx + rect.w/2 - fdx + 1; //  - fdx;
	int ty		= rect.sy + fntsz + 1;

	svg.text( tx, ty, props, iparams.fntSans, fntsz, "#C0C0C0" );
}

// -----------------------------------------------------------------------------

void draw_shadows( VHTree & tree , VHTreeGfx & tgfx , VHRect & rect ) {

	int idx = tree.rootidx();

	while( tree.arch().isnode(idx) ) {

		int i = tree.arch().getlay( idx );
		int x = tgfx.posx(idx) , y = tgfx.posy(idx);

		int     yy          = rect.sy + i * iparams.svg_shadowh;
		int     wl          = tgfx.nodewl(idx) - iparams.svg_elm_width/2;
		int     wr          = tgfx.nodewr(idx) - iparams.svg_elm_width/2;

		// вертикальная тень
		svg.line( x, y, x, yy, 1, "#D0E0D0", "1,8");

		// горизонталь
		svg.line( x - wl, yy, x + wr, yy, 2, "#E8E8E8" );

		// узел
		svg.circ( x, yy, 1, 1, "#D0D0D0", "none");

		//
		int qw = 30;
		std::string strk = colors::sgray; // "gray"
		int qx = x - qw/2;
		int qy = rect.sy - 1.3f * qw;
		svg.rect( qx, qy, qw, qw/2, 1, strk, "white" , 4 );

		VHRect proprect( qx, qy, qw, qw/2 );
		draw_prop( proprect , tree , tgfx, idx );

		idx--; }
}
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/draw/draw_shadow.cpp
 * Revision         : 0.1.0
 * Content size     : 1821
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : e128423397625ee2f885b2fec368fad7
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */