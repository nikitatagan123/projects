#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> grid(n, std::vector<int>(m));
    std::vector<std::vector<int>> dp(n, std::vector<int>(m, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cin >> grid[i][j];
        }
    }

    dp[0][0] = grid[0][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i == 0 && j == 0) continue;

            int from_top = -1;
            int from_left = -1;

            if (i - 1 >= 0) {
                from_top = dp[i - 1][j];
            }
            if (j - 1 >= 0) {
                from_left = dp[i][j - 1];
            }

            dp[i][j] = grid[i][j] + std::max(from_top, from_left);
        }
    }

    std::cout << dp[n - 1][m - 1] << std::endl;
    return 0;
}