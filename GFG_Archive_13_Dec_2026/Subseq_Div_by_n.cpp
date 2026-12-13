#include <bits/stdc++.h>
using namespace std;
int countSubsequences(string &s, int n) {
  // code here
  const int MOD = 1e9 + 7;
  vector<int> dp(n, 0);
  for (int i = 0; i < s.length(); i++) {
    int num = s[i] - '0';

    // Used to avoid adding same num again and again to the output
    vector<int> ndp = dp;

    for (int r = 0; r < n; r++) {
      int nr = (r * 10 + num) % n;
      ndp[nr] = (ndp[nr] + dp[r]) % MOD;
    }
    ndp[num % n] = (ndp[num % n] + 1) % MOD;
    dp = ndp;
  }
  return dp[0];
}
