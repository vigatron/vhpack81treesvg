/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/parser/parse_args.hpp
 * Content size  : 514
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : ae1120f2252e69b14722ec0ae9414c0e
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#include "args.hpp"


class VHParseArgs
{
public:

    std::vector<int> ParseSpectrum(std::string strspc);
    std::vector<int> ParseRotation(std::string rotation);
    std::vector<int> ParseSvyazki(std::string strsvzk);
    std::vector<int> ParseInjected(std::string txt);

    verr ParseIParams(int argc, char *argv[], VHArgsParser &argsparser);

    /** @brief Безопасное преобразование строки в int (-1 для пустой). */
    int ParseInt(std::string param);

private:


};
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/parser/parse_args.hpp
 * Revision         : 0.1.0
 * Content size     : 514
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : ae1120f2252e69b14722ec0ae9414c0e
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */