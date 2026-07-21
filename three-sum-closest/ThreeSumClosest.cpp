//
// Created by Артемий on 21/07/2026.
//

#include "ThreeSumClosest.h"

int ThreeSumClosest::threeSumClosest(std::vector<int> &nums, int target) {
    std::sort(nums.begin(), nums.end());

    int closest = nums[0] + nums[1] + nums[2];
    int delta = std::abs(target - closest);

    for (int i = 0; i < (int)nums.size() - 1; i++) {
        int low = i + 1, high = nums.size() - 1;

        while (low < high) {
            int sum = nums[i] + nums[low] + nums[high];
            int cur_delta = target - sum;

            if (std::abs(cur_delta) < delta) {
                delta = std::abs(cur_delta);
                closest = sum;
            }

            if (cur_delta < 0) {
                high--;
            } else if (cur_delta > 0) {
                low++;
            } else {
                return sum;
            }
        }
    }

    return closest;
}
