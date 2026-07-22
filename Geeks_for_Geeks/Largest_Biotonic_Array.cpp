#include <bits/stdc++.h>
using namespace std;
int bitonic(vector<int> &arr) {
  int n = arr.size();
  bool dec = false;
  vector<int> dp(n, 1);
  for (int i = 1; i < n; i++) {
    if (arr[i] >= arr[i - 1]) {
      if (dec) {
        dp[i] = dp[i] + 1;
      } else {
        dp[i] = dp[i - 1] + 1;
      }
      dec = false;
    } else {
      int j = i;
      while (j < n and arr[j] <= arr[j - 1]) {
        j++;
      }
      if (dec) {
        dp[i] = dp[i] + j - i;
      } else {
        dp[i] = dp[i - 1] + j - i;
      }
      dec = true;
    }
  }
  int ans = 1;
  for (int num : dp) {
    ans = max(ans, num);
  }
  return ans;
}
