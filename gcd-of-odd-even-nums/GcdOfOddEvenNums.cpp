//
// Created by Артемий on 15/07/2026.
//

#include "GcdOfOddEvenNums.h"

#include <numeric>
#include <algorithm>
#include <iterator>

int GcdOfOddEvenNums::gcdOfOddEvenNums(int n) {
    int oddSum = _sumOfFirstNumbers(1, 2, n);
    int evenSum = _sumOfFirstNumbers(2, 2, n);

    return std::gcd(oddSum, evenSum);
}

int GcdOfOddEvenNums::_sumOfFirstNumbers(int a1, int d, int n) {
    return ((2 * a1 + d * (n - 1)) * n) / 2;
}