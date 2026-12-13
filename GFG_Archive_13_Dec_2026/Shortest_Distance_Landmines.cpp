#include <bits/stdc++.h>
#include <queue>

using namespace std;
int shortestPath(vector<vector<int>> &mat) {
  // code here
  int r = mat.size();
  int c = mat[0].size();
  vector<pair<int, int>> dyx = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
  for (int i = 0; i < r; i++) {
    for (int j = 0; j < c; j++) {
      if (mat[i][j] == 0) {
        mat[i][j] = -1;
        for (int k = 0; k < 4; k++) {
          int ni = i + dyx[k].first;
          int nj = j + dyx[k].second;
          if (ni >= 0 and ni < r and nj < c and nj >= 0 and mat[ni][nj] != 0) {
            mat[ni][nj] = -1;
          }
        }
      }
    }
  }
  queue<pair<int, int>> q;
  vector<vector<int>> dist(r, vector<int>(c, 1e9));
  for (int i = 0; i < r; i++) {
    if (mat[i][0] == 1) {
      q.push({i, 0});
      dist[i][0] = 1;
    }
  }
  while (!q.empty()) {
    pair<int, int> tp = q.front();
    q.pop();
    int i = tp.first;
    int j = tp.second;
    int d = dist[i][j];
    if (j == c - 1) {
      return dist[i][j];
    }
    for (int k = 0; k < 4; k++) {
      int ni = i + dyx[k].first;
      int nj = j + dyx[k].second;
      if (ni >= 0 and ni < r and nj < c and nj >= 0 and mat[ni][nj] != -1 and
          dist[ni][nj] == 1e9) {
        dist[ni][nj] = d + 1;
        q.push({ni, nj});
      }
    }
  }
  return -1;
}
