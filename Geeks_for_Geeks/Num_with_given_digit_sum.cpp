#include <bits/stdc++.h>
using namespace std;
int countWay(int n, int sum) {
  if (sum > n * 9) {
    return -1;
  }
  vector<vector<long long>> dp(n + 1, vector<long long>(sum + 1, 0));
  dp[0][0] = 1;
  for (int i = 1; i < n + 1; i++) {
    for (int j = 1; j < sum + 1; j++) {
      int st;
      if (i == 1) {
        st = 1;
      } else {
        st = 0;
      }
      for (int d = st; d < 10; d++) {
        if (j >= d) {
          dp[i][j] += dp[i - 1][j - d];
        }
      }
    }
  }
  if (dp[n][sum] == 0) {
    return -1;
  } else {
    return dp[n][sum];
  }
}
int main() {}
