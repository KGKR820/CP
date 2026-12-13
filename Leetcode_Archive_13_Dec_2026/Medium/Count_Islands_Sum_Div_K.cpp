#include <bits/stdc++.h>
using namespace std;
int dfs(vector<vector<int>> &grid, int i, int j) {
  if (i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() ||
      grid[i][j] == 0) {
    return 0;
  }

  int sum = grid[i][j];
  grid[i][j] = 0;

  sum += dfs(grid, i + 1, j);
  sum += dfs(grid, i - 1, j);
  sum += dfs(grid, i, j - 1);
  sum += dfs(grid, i, j + 1);

  return sum;
}

int countIslands(vector<vector<int>> &grid, int k) {
  int ans = 0;

  for (int i = 0; i < grid.size(); i++) {
    for (int j = 0; j < grid[0].size(); j++) {
      if (grid[i][j] != 0) {
        int sum = dfs(grid, i, j);
        if (sum % k == 0) {
          ans++;
        }
      }
    }
  }

  return ans;
}
int main() { return 0; }
