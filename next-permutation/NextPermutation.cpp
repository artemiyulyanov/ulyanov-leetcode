//
// Created by Артемий on 22/07/2026.
//

#include "NextPermutation.h"

void NextPermutation::nextPermutation(std::vector<int>& nums) {
    int i = nums.size() - 2;

    while (i >= 0 && nums[i] >= nums[i + 1]) {
        i--;
    }

    if (i >= 0) {
        int j = nums.size() - 1;

        while (nums[j] <= nums[i]) {
            j--;
        }

        std::swap(nums[i], nums[j]);
    }

    std::reverse(nums.begin() + i + 1, nums.end());
}