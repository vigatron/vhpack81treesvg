/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/mods/iparams.hpp
 * Content size  : 1400
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : ad22de32b64e4f5a8d4f9cfc4674c096
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#pragma once

#include "vhplatform.hpp"

// Input : Configuration Parameters
class TreeGenParamsIn
{

public:
    std::string param_tcode;

    std::string param_partn;
    std::string param_blockn;

    std::vector<int> param_spcints;  //
    std::vector<int> param_rotints;  //
    std::vector<int> param_svzints;  //
    std::vector<int> param_injected; //
    int param_cntrint;               // Container idx
    int param_mix;                   // Mixed mode

    std::string param_outfolder;

    // 1 - TCode
    // 2 - SPC
    // 3 - Mix mode
    int genmode;

    // int	optAutoRotate;
    // Mode : Tree created from Spectrum
    // bool    from_spectrum     = false;

    // расстояние между сегментами
    int svg_spacer_h = 16;

    // Vertical segments height
    int svg_captionh = 48;
    int svg_layerh = 36;
    int svg_shadowh = 4;
    int svg_bitfieldh = 14;

    // Elms GFX props
    int svg_elm_width = 26;
    int svg_elm_fntsz = 12;

    int svg_lnkwidth = 2;
    int svg_lnkwidth2 = 1;

    std::string fntSans = "sans-serif";

    // Ramka related
    int svg_ramka_min_w = 600;
    int svg_ramka_border = 100;

    // Final document border
    int svg_paper_border = 40;

    // int     svg_paper_underh = 120;

    bool show_width_elmslr = false;
    bool show_cnt = true;

    bool show_dbg_xwlwr = false;

    //
    std::string callparams;
};
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/mods/iparams.hpp
 * Revision         : 0.1.0
 * Content size     : 1400
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : ad22de32b64e4f5a8d4f9cfc4674c096
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */