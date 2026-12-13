#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int minimumSumSubarray(vector<int> &nums, int l, int r) {
  int n = nums.size();
  vector<int> pre(n + 1);
  pre[0] = 0;
  int ans = INT_MAX;
  for (int i = 1; i < n + 1; i++) {
    pre[i] = pre[i - 1] + nums[i - 1];
  }
  for (int i = 0; i < n; i++) {
    for (int j = i + l - 1; j < n and j <= i + r - 1; j++) {
      ans = min(ans, pre[j + 1] - pre[i]);
    }
  }
  return ans;
}
int main() { return 0; }
