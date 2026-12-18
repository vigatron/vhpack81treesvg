/* ======================================================================================
 * Library       : vhpack81treesvg
 * Description   : Specialized C++17 research tool for building,
 *                 transforming, and visualizing Huffman coding trees
 *                 and TCode structures directly to SVG.
 * Revision      : 0.1.0
 * Source        : https://github.com/vigatron/vhpack81treesvg
 * Disclaimer    : Provided "AS IS", without warranty.
 * License       : MIT
 * File          : src/parser/parse_args.cpp
 * Content size  : 3371
 * Date / Time   : 18-12-2026 09:04:41
 * MD5           : 61c975d622135652a6cbb3576aeeb460
 * Notes         : MD5 = file content without header/footer
 * Encoding      : UTF-8
 * Author        : Viktor Glebov / V01G04A81
 * Copyright     : © 2026 Viktor Glebov
 * ========================[ BEGIN FILE CONTENT ]====================================== */
#include "global.hpp"
#include "args.hpp"
#include "parse_args.hpp"

#include <filesystem>

using namespace std;

// -----------------------------------------------------------------------------
std::vector<int> VHParseArgs::ParseSpectrum(std::string strspc)
{
    std::vector<std::string> spcvals = split(strspc, '.');
    std::vector<int> r;
    for (std::string s : spcvals)
    {
        if (!check_str_digit(s))
        {
            verrmsg(1, "Invalid spectrum values");
            exit(1);
        }
        r.push_back(std::stoi(s));
    }
    return r;
}

// -----------------------------------------------------------------------------
std::vector<int> VHParseArgs::ParseRotation(std::string rotation)
{
    std::vector<int> r;
    std::vector<std::string> rotvals = split(rotation, '^');
    for (std::string s : rotvals)
    {
        if (!check_str_digit(s))
        {
            verrmsg(2, "Invalid rotation values");
            exit(1);
        }
        r.push_back(std::stoi(s));
    }
    return r;
}

// -----------------------------------------------------------------------------
std::vector<int> VHParseArgs::ParseSvyazki(std::string strsvzk)
{
    std::vector<int> r;
    std::vector<std::string> svzpairs = split(strsvzk, ',');
    for (std::string s : svzpairs)
    {
        std::vector<std::string> spl = split(s, '.');
        if (spl.size() == 2)
        {
            if (!check_str_digit(spl[0]) || !check_str_digit(spl[1]))
            {
                verrmsg(2, "Invalid bind values");
                exit(1);
            }
            int v1 = std::stoi(spl[0]);
            int v2 = std::stoi(spl[1]);
            r.push_back(v1 > v2 ? v2 : v1);
            r.push_back(v1 > v2 ? v1 : v2);
        }
    }
    return r;
}

// -----------------------------------------------------------------------------
std::vector<int> VHParseArgs::ParseInjected(std::string txt)
{
    std::vector<int> r;
    std::vector<std::string> spl = split(txt, '.');
    for (std::string s : spl)
    {
        if (!check_str_digit(s))
        {
            verrmsg(2, "Invalid injection values");
            exit(1);
        }
        r.push_back(std::stoi(s));
    }
    return r;
}

// -----------------------------------------------------------------------------
int VHParseArgs::ParseInt(std::string param)
{
    return param.size() ? std::stoi(param) : -1;
}

// -----------------------------------------------------------------------------
verr VHParseArgs::ParseIParams(int argc, char *argv[], VHArgsParser &argsparser)
{
    argsparser.setappname("pack81treesvg");

    argsparser.addopt("t", "Build from TCode");
    argsparser.addopt("v", "Build from spectrum values, for example '1.2.3'");
    argsparser.addopt("w", "Rotate nodes, for example '1^2^3'");
    argsparser.addopt("z", "Bind   nodes, for example '1.2,3.4'");
    argsparser.addopt("injc", "Injected nodes, for example '19.21'");
    argsparser.addopt("cntr", "Container number");
    argsparser.addopt("prtn", "Part  number ( optional )");
    argsparser.addopt("blkn", "Block number ( optional )");
    argsparser.addopt("mix", "Mixed mode");
    argsparser.addopt("outfolder", "Output Folder");

    if (vok != argsparser.ParseArgs(argc, argv))
    {
        std::cout << "Parse args issue" << std::endl;
        argsparser.Usage();
        return 1;
    }

    return vok;
}
/* ========================[  END FILE CONTENT  ]========================
 * Library          : vhpack81treesvg
 * File             : src/parser/parse_args.cpp
 * Revision         : 0.1.0
 * Content size     : 3371
 * Date / Time      : 18-12-2026 09:04:41
 * MD5              : 61c975d622135652a6cbb3576aeeb460
 * Copyright        : © 2026 Viktor Glebov
 * ====================================================================== */