//
// Created by Артемий on 21.05.2026.
//

#include "UniquePaths.h"

int UniquePaths::uniquePaths(int m, int n) {
    std::vector<std::vector<int>> dp(m, std::vector<int>(n, 0));

    if (n == 1 && m == 1) {
        return 1;
    }

    if (n > 1) {
        dp[0][1] = 1;
    }

    if (m > 1) {
        dp[1][0] = 1;
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (i - 1 >= 0) {
                dp[i][j] += dp[i - 1][j];
            }

            if (j - 1 >= 0) {
                dp[i][j] += dp[i][j - 1];
            }
        }
    }

    return dp[m-1][n-1];
}
