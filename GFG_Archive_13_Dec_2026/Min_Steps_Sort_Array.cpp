#include <bits/stdc++.h>
using namespace std;
int minMoves(vector<int> &arr) {
  int n = arr.size();
  if (n <= 1) {
    return 0;
  }
  vector<int> pos(n + 1);
  for (int i = 1; i < n; i++) {
    pos[arr[i]] = i;
  }
  int curr = 1;
  int mx = 1;
  for (int i = 2; i <= n; i++) {
    if (pos[i] > pos[i - 1]) {
      curr++;
      mx = max(curr, mx);
    } else {
      curr = 1;
    }
  }
  return n - mx;
}
