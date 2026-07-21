//
// Created by Артемий on 21/07/2026.
//

#include "FirstOccurInString.h"

int FirstOccurInString::firstOccurInString(std::string haystack, std::string needle) {
    int low = 0;

    while (low + needle.size() <= haystack.size()) {
        if (haystack.substr(low, needle.size()) == needle) {
            return low;
        }

        low++;
    }

    return -1;
}