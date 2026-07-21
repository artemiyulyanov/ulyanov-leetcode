//
// Created by Артемий on 21/07/2026.
//

#include "LongestCommonPrefix.h"

std::string LongestCommonPrefix::longestCommonPrefix(std::vector<std::string> &words) {
    int idx = -1;

    bool keepOn = true;

    while (keepOn) {
        if (idx + 1 >= words[0].length()) {
            break;
        }

        char prefix = words[0].at(idx+1);

        for (auto& word : words) {
            if ((idx+1) >= word.length() || word.at(idx+1) != prefix) {
                keepOn = false;
                break;
            }
        }

        if (keepOn) idx++;
    }

    if (idx == -1) {
        return "";
    }

    return words[0].substr(0, idx + 1);
}
