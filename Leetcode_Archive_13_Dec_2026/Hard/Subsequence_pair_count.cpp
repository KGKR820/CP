#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;

int func(int i, int n, vector<int> &nums, int gcd1, int gcd2,
         vector<vector<vector<int>>> &dp) {
  if (i == n)
    return (gcd1 == gcd2 && gcd1 != 0);

  if (dp[i][gcd1][gcd2] != -1)
    return dp[i][gcd1][gcd2];

  long long ans = 0;
  ans += func(i + 1, n, nums, gcd1, gcd2, dp);

  int ng1 = (gcd1 == 0 ? nums[i] : gcd(gcd1, nums[i]));
  ans += func(i + 1, n, nums, ng1, gcd2, dp);

  int ng2 = (gcd2 == 0 ? nums[i] : gcd(gcd2, nums[i]));
  ans += func(i + 1, n, nums, gcd1, ng2, dp);

  return dp[i][gcd1][gcd2] = ans % MOD;
}

int subsequencePairCount(vector<int> &nums) {
  int n = nums.size();
  vector<vector<vector<int>>> dp(
      n + 1, vector<vector<int>>(201, vector<int>(201, -1)));
  return func(0, n, nums, 0, 0, dp);
}

int main() {
  vector<int> nums = {1, 2, 3, 4};
  cout << subsequencePairCount(nums);
}
