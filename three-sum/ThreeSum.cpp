//
// Created by Артемий on 21/07/2026.
//

#include "ThreeSum.h"

std::vector<std::vector<int>> ThreeSum::threeSum(std::vector<int> &nums) {
    std::vector<std::vector<int>> res;

    std::ranges::sort(nums);

    for (int i = 0; i < nums.size() - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;

        // small optimizations
        if (nums[i] > 0) break; // smallest is positive, no way to sum to 0

        int lo = i + 1, hi = nums.size() - 1;
        while (lo < hi) {
            int sum = nums[i] + nums[lo] + nums[hi];

            if (sum == 0) {
                res.push_back({nums[i], nums[lo], nums[hi]});
                lo++;
                hi--;
                // skip duplicates for second and third numbers
                while (lo < hi && nums[lo] == nums[lo - 1]) lo++;
                while (lo < hi && nums[hi] == nums[hi + 1]) hi--;
            } else if (sum < 0) {
                lo++;
            } else {
                hi--;
            }
        }
    }

    return res;
}