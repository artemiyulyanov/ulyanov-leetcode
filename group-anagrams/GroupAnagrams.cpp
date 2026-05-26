//
// Created by Артемий on 23.05.2026.
//

#include "GroupAnagrams.h"

std::vector<std::vector<std::string> > GroupAnagrams::groupAnagrams(std::vector<std::string> &words) {
    std::map<std::string, std::vector<std::string>> anagrams{};

    for (const auto& word : words) {
        std::string sorted_word = word;
        std::sort(sorted_word.begin(), sorted_word.end());

        if (anagrams.find(sorted_word) == anagrams.end()) {
            anagrams.insert(std::make_pair(sorted_word, std::vector<std::string>{}));
        }

        anagrams[sorted_word].push_back(word);
    }

    std::vector<std::vector<std::string>> output{};

    for (const auto& anagram : anagrams) {
        output.push_back(anagram.second);
    }

    return output;
}
