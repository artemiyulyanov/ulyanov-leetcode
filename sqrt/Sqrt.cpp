//
// Created by Артемий on 26.05.2026.
//

#include "Sqrt.h"

int Sqrt::mySqrt(int x) {
    int ans = 0;

    long long left = 1;
    long long right = x;

    while (left <= right) {
        long long mid = (left + right) / 2;

        long long sq = mid * mid;

        if (sq == x) {
            return mid;
        }

        if (sq < x) {
            ans = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return ans;
}
