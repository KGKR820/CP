#include <bits/stdc++.h>
using namespace std;

int MOD = 1e9 + 7;

vector<int> findWays(vector<vector<int>> &grid) {
  int n = grid.size();
  // {number of ways to reach cell, max adventure to reach cell}
  vector<vector<pair<int, int>>> dp(n, vector<pair<int, int>>(n, {0, 0}));

  dp[0][0] = {1, grid[0][0]};

  for (int r = 0; r < n; r++) {
    for (int c = 0; c < n; c++) {

      int ways = dp[r][c].first;
      int adventure = dp[r][c].second;

      // This cell cannot be reached
      if (ways == 0)
        continue;

      // Move Right
      if ((grid[r][c] == 1 || grid[r][c] == 3) && c + 1 < n) {

        dp[r][c + 1].first = (dp[r][c + 1].first + ways) % MOD;

        dp[r][c + 1].second =
            max(dp[r][c + 1].second, adventure + grid[r][c + 1]);
      }

      // Move Down
      if ((grid[r][c] == 2 || grid[r][c] == 3) && r + 1 < n) {

        dp[r + 1][c].first = (dp[r + 1][c].first + ways) % MOD;

        dp[r + 1][c].second =
            max(dp[r + 1][c].second, adventure + grid[r + 1][c]);
      }
    }
  }

  return {dp[n - 1][n - 1].first, dp[n - 1][n - 1].second};
}
