#include <bits/stdc++.h>
using namespace std;
bool dfs(vector<int> &arr, vector<int> &state, int idx) {
  if (idx < 0 or idx > arr.size() - 1) {
    return true;
  }
  if (arr[idx] == 0) {
    return false;
  }
  if (state[idx] == 3) {
    return false;
  }
  if (state[idx] == 2) {
    return true;
  }
  if (state[idx] == 1) {
    return false;
  }
  state[idx] = 1;
  bool out = dfs(arr, state, idx + arr[idx]);
  if (out)
    state[idx] = 2;
  else
    state[idx] = 3;
  return out;
}
int goodIndices(vector<int> &arr) {
  // code here
  int n = arr.size();
  int ans = 0;
  vector<int> state(n, 0);
  // 0 -> not visited yet
  // 1 -> visiting
  // 2 -> good
  // 3 -> bad
  for (int i = 0; i < n; i++) {
    if (dfs(arr, state, i)) {
      ans++;
    }
  }
  return ans;
}
int main() { return 0; }
