#include <bits/stdc++.h>
using namespace std;
long long validGrids(vector<vector<int>> &grid) {
  int r = grid.size();
  int c = grid[0].size();
  vector<vector<int>> width(r, vector<int>(c, 1));

  // width[i][j] = maximum checkerboard width
  // ending at (i, j) in the same row.
  for (int i = 0; i < r; i++) {
    for (int j = 1; j < c; j++) {
      if (grid[i][j] != grid[i - 1][j]) {
        width[i][j] = width[i][j - 1] + 1;
      }
    }
  }
  long long ans = 0;

  // Consider each cell as bottom-right corner
  for (int i = 0; i < r; i++) {
    for (int j = 0; j < c; j++) {

      int mn = INT_MAX;

      for (int k = i; k >= 0; k--) {

        // Vertical checkerboard property breaks
        if (k < i && grid[k][j] == grid[k + 1][j])
          break;

        mn = min(mn, width[k][j]);

        ans += mn;
      }
    }
  }
  return ans;
}
