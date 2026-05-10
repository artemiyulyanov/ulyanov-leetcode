#include "TrappingRainWater.h"

int TrappingRainWater::trap(std::vector<int> &height) {
    std::vector<int> rightMax(height.size(), 0);
    std::vector<int> leftMax(height.size(), 0);

    int localMax = height[height.size() - 1];
    for (int i = height.size() - 2; i >= 0; i--) {
        rightMax[i] = localMax;
        localMax = std::max(localMax, height[i]);
    }

    localMax = height[0];
    for (int i = 1; i < height.size(); i++) {
        leftMax[i] = localMax;
        localMax = std::max(localMax, height[i]);
    }

    int ans = 0;

    for (int i = 0; i < height.size(); i++) {
        ans += std::max(std::min(leftMax[i], rightMax[i]) - height[i], 0);
    }

    return ans;
}