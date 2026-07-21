//
// Created by Артемий on 21/07/2026.
//

#include "RemoveElement.h"

int RemoveElement::bst(std::vector<int> &nums, int val) {
    int left = 0, right = nums.size() - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (nums[mid] == val) {
            return mid;
        }

        if (nums[mid] < val) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int RemoveElement::removeElement(std::vector<int> &nums, int val) {
    std::ranges::sort(nums);

    int idx = bst(nums, val);

    while (idx != -1) {
        nums.erase(nums.begin() + idx);
        idx = bst(nums, val);
    }

    return nums.size();
}
