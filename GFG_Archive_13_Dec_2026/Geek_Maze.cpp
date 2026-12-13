#include <bits/stdc++.h>
using namespace std;

int numberOfCells(int r, int c, int u, int d, vector<vector<char>> &mat) {
  if (mat[r][c] == '#') {
    return 0;
  }

  int R = mat.size();
  int C = mat[0].size();

  vector<vector<int>> dist(R, vector<int>(C, INT_MAX));

  queue<pair<int, int>> q;

  dist[r][c] = 0;
  q.push({r, c});

  vector<int> lr = {0, 0, -1, 1};
  vector<int> ud = {1, -1, 0, 0};

  while (!q.empty()) {
    pair<int, int> tp = q.front();
    q.pop();

    int c_r = tp.first;
    int c_c = tp.second;

    int upUsed = dist[c_r][c_c];

    // downUsed - upUsed = currentRow - startRow
    int downUsed = upUsed + (c_r - r);

    for (int i = 0; i < 4; i++) {
      int nr = c_r + ud[i];
      int nc = c_c + lr[i];

      if (nr < 0 || nr >= R || nc < 0 || nc >= C) {
        continue;
      }

      if (mat[nr][nc] == '#') {
        continue;
      }

      int newUp = upUsed;

      if (i == 1) {
        newUp++;
      }

      int newDown = downUsed;

      if (i == 0) {
        newDown++;
      }

      if (newUp > u || newDown > d) {
        continue;
      }

      if (newUp < dist[nr][nc]) {
        dist[nr][nc] = newUp;
        q.push({nr, nc});
      }
    }
  }

  int ans = 0;

  for (int i = 0; i < R; i++) {
    for (int j = 0; j < C; j++) {
      if (dist[i][j] != INT_MAX) {
        ans++;
      }
    }
  }

  return ans;
}
