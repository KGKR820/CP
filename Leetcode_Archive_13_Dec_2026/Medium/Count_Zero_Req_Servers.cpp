#include <bits/stdc++.h>
#include <climits>
using namespace std;
vector<int> countServers(int n, vector<vector<int>> &logs, int x,
                         vector<int> &queries) {
  sort(logs.begin(), logs.end(),
       [](const vector<int> &a, const vector<int> &b) { return a[1] < b[1]; });
  logs.push_back({0, INT_MAX});
  int m = queries.size();
  vector<int> order(m);
  iota(order.begin(), order.end(), 0);
  sort(order.begin(), order.end(),
       [&](int i, int j) { return queries[i] < queries[j]; });
  vector<int> cnt(n + 1), ans(m);
  int low = 0, high = 0, busy = 0;
  for (int i = 0; i < m; i++) {
    int idx = order[i];
    int q = queries[idx];
    for (; logs[high][1] <= q; high++) {
      cnt[logs[high][0]]++;
      if (cnt[logs[high][0]] == 1) {
        busy++;
      }
    }
    for (; logs[low][1] < q - x; low++) {
      cnt[logs[low][0]]--;
      if (cnt[logs[low][0]] == 0) {
        busy--;
      }
    }
    ans[idx] = n - busy;
  }
  return ans;
}
int main() { return 0; }
