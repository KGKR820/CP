#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> shiftGrid(vector<vector<int>> &grid, int k) {
  int r = grid.size();
  int c = grid[0].size();

  int total = r * c;

  k %= total;

  vector<vector<int>> ans(r, vector<int>(c));

  for (int i = 0; i < r; i++) {
    for (int j = 0; j < c; j++) {

      // Old 1D Location
      int oldIndex = i * c + j;

      // New 1D Location
      // Shift by k
      int newIndex = (oldIndex + k) % total;

      // Converting back to 2D
      int newRow = newIndex / c;
      int newCol = newIndex % c;

      ans[newRow][newCol] = grid[i][j];
    }
  }

  return ans;
}
