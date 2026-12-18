/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/mods/vhrect.hpp
 * Content size  : 1095
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : e2a2072605a8d0e28a963c857e26bcb4
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include <stdint.h>

class VHRect {

    public:

    VHRect() { }
	VHRect( const VHRect & rect) { *this = rect; }
	VHRect( int16_t x, int16_t y, int16_t ww, int16_t hh ) { set(x, y, ww, hh); }
    ~VHRect() { }

    void set(int16_t x, int16_t y, int16_t w, int16_t h)
    { sx = x; sy = y; this->w =  w;   this->h = h; ex = x+w; ey = y+h; }

    void setpos(int16_t x, int16_t y)       { this->sx = x; this->sy = y; this->ex = x+w; this->ey = y+h; }
    void setsiz(uint16_t w, uint16_t h)     { this->w = w;  this->h = h; this->ex = sx+w; this->ey = sy+h; }
    void move(int16_t dx, int16_t dy)       { setpos(sx + dx, sy + dy); }
    void extdxdy(uint16_t dd = 1)           { sx -= dd; sy -= dd; ex += dd; ey += dd; w += dd + dd; h += dd + dd; }
    void operator=(const VHRect & rect)     { set(rect.sx, rect.sy, rect.w, rect.h); }
    void shrink(int dx, int dy)             { set( sx + dx, sy + dy, w - dx*2, h - dy*2 ); }

	int midy() const { return sy + h/2; }

    int16_t     sx; int16_t     sy;
    uint16_t    w;  uint16_t    h;
    int16_t     ex; int16_t     ey;
};
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/mods/vhrect.hpp
 * Revision         : 0.1.0
 * Content size     : 1095
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : e2a2072605a8d0e28a963c857e26bcb4
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */