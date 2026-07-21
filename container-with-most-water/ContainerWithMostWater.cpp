//
// Created by Артемий on 21/07/2026.
//

#include "ContainerWithMostWater.h"

int ContainerWithMostWater::maxArea(std::vector<int> &height) {
    int low = 0, high = height.size() - 1;

    int best = (high - low) * std::min(height[high], height[low]);

    while (low < high) {
        int h = std::min(height[low], height[high]);
        int area = h * (high - low);

        best = std::max(best, area);

        if (height[low] < height[high]) {
            low++;
        } else {
            high--;
        }
    }

    return best;
}
