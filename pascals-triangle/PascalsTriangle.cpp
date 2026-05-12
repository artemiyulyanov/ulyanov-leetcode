//
// Created by Artemii on 5/12/2026.
//

#include "PascalsTriangle.h"

std::vector<std::vector<int>> PascalsTriangle::generate(int numRows) {
    std::vector<std::vector<int>> dp(numRows, std::vector<int>{});

    dp[0].push_back(1);

    if (numRows > 1) {
        dp[1].push_back(1);
        dp[1].push_back(1);
    }

    for (int i = 2; i < numRows; i++) {
        dp[i].push_back(1);

        for (int j = 0; j < dp[i - 1].size() - 1; j++) {
            dp[i].push_back(dp[i - 1][j] + dp[i - 1][j + 1]);
        }

        dp[i].push_back(1);
    }

    return dp;
}