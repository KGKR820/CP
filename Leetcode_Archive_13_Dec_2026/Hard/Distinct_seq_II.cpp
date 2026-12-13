#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
int distinctSubseqII(string s) {
  vector<int> dp(26, 0);
  int total = 0;
  for (char c : s) {
    int idx = c - 'a';
    int past = dp[idx];
    dp[idx] = (total + 1) % MOD;
    total = (1LL * total + dp[idx] - past + MOD) % MOD;
  }
  return total;
}
