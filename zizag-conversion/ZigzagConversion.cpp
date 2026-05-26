//
// Created by Артемий on 23.05.2026.
//

#include "ZigzagConversion.h"

std::string ZigzagConversion::convert(std::string s, int numRows) {
    std::vector<std::string> lines(numRows, "");

    if (s.size() <= numRows || numRows == 1) {
        return s;
    }

    int line = 1;
    bool ascending = true;

    for (auto& symbol : s) {
        if (line == numRows) {
            ascending = false;
        }

        if (line == 1) {
            ascending = true;
        }

        lines[line - 1].push_back(symbol);

        line += ascending;
        line -= !ascending;
    }

    std::string res = "";

    for (auto& line : lines) {
        res += line;
    }

    return res;
}