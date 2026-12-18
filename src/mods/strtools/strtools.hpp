/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/mods/strtools/strtools.hpp
 * Content size  : 290
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 947dd71cd0056046d7a732571ac66381
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include "vhplatform.hpp"

const char * szhex ();
bool check_str_digit(std::string str);
bool check_str_ishex(std::string str);
std::vector<std::string> split(std::string str, char sym);
std::string join(const std::vector<std::string>& elements, const std::string& delimiter);
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/mods/strtools/strtools.hpp
 * Revision         : 0.1.0
 * Content size     : 290
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 947dd71cd0056046d7a732571ac66381
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */