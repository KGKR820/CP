#include <bits/stdc++.h>
using namespace std;
int dfs(vector<vector<int>> &grid, int i, int j) {
  int n = grid.size();
  int m = grid[0].size();

  // Out of Bounds Check
  if (i < 0 or i >= n or j < 0 or j >= m) {
    return 0;
  }
  if (grid[i][j]) {
    return 1;
  }
  // Flood the land so no coming back and rechecking
  grid[i][j] = 1;

  // '&' so after first false it still continues unlike &&
  return dfs(grid, i - 1, j) & dfs(grid, i + 1, j) & dfs(grid, i, j - 1) &
         dfs(grid, i, j + 1);
}
int closedIsland(vector<vector<int>> &grid) {
  int n = grid.size();
  int m = grid[0].size();
  int count = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (!grid[i][j])
        count += dfs(grid, i, j);
    }
  }
  return count;
}
int main() { return 0; }

// Given a 2D grid consists of 0s (land) and 1s (water).  An island is a maximal
// 4-directionally connected group of 0s and a closed island is an island
// totally (all left, top, right, bottom) surrounded by 1s.

// Return the number of closed islands.
