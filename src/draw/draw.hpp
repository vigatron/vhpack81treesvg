/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/draw/draw.hpp
 * Content size  : 684
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 6c3d1581a24ef3d3f335067fada07faf
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include "global.hpp"
#include "calc.hpp"


int		font_align_pixels(std::string str, int fntsize);

void	svgrect				( const VHRect & rect, int wdt, std::string color);

void	draw_links			( VHTree & tree , VHTreeGfx & tgfx , int idx);
void	draw_elems			( VHTree & tree , VHTreeGfx & tgfx , int idx , bool statmode );
void	draw_shadows		( VHTree & tree , VHTreeGfx & tgfx , VHRect & rect );

void	draw_bitpath_back	( const VHRect & rect );
void	draw_bitpaths		( VHTree & tree , const VHRect & rect , bool showrate );

void	draw_reidxtbl		( const VHRect & rect );

// spectrum
void	draw_figures		( int xo, int yo, int ww, int hh );

void	draw_ramka();

void	draw_spectrum();
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/draw/draw.hpp
 * Revision         : 0.1.0
 * Content size     : 684
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 6c3d1581a24ef3d3f335067fada07faf
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */