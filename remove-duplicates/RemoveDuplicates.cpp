//
// Created by Артемий on 21/07/2026.
//

#include "RemoveDuplicates.h"

int RemoveDuplicates::removeDuplicates(std::vector<int> &nums) {
    if (nums.size() <= 1) {
        return nums.size();
    }

    int low = 0, high = low + 1;

    while (high < nums.size()) {
        if (nums[low] == nums[high]) {
            nums.erase(nums.begin() + low);
        } else {
            low++;
            high++;
        }
    }

    return nums.size();
}
