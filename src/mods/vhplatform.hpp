/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/mods/vhplatform.hpp
 * Content size  : 319
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 61780b484a543c67c5c925d6a93e2b59
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include <stdint.h>

#include <string>
#include <vector>
#include <list>
#include <algorithm>
#include <iostream>
#include <fstream>


#define u8          uint8_t
#define u16         uint16_t
#define verr        uint8_t
#define vok         0
#define verror(x)   x

verr verrmsg(int x, std::string strerr);
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/mods/vhplatform.hpp
 * Revision         : 0.1.0
 * Content size     : 319
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 61780b484a543c67c5c925d6a93e2b59
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */