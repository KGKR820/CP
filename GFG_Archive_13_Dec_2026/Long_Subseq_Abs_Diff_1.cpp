#include <bits/stdc++.h>
using namespace std;
int longestSubseq(vector<int> &arr) {
  // code here
  int n = arr.size();
  unordered_map<int, int> map;
  int mx = 1;
  for (int i = 0; i < n; i++) {
    int next = arr[i] + 1;
    int prev = arr[i] - 1;
    int sq1 = 0;
    int sq2 = 0;
    if (map.count(next)) {
      sq1 = map[next];
    }
    if (map.count(prev)) {
      sq2 = map[prev];
    }
    map[arr[i]] = max(map[arr[i]], 1 + max(sq1, sq2));
    mx = max(mx, map[arr[i]]);
  }
  return mx;
}
