#include <bits/stdc++.h>
using namespace std;
int findGCD(vector<int> &nums) {
  int mn = INT_MAX;
  int mx = INT_MIN;
  for (int i = 0; i < nums.size(); i++) {
    mn = min(nums[i], mn);
    mx = max(nums[i], mx);
  }
  return gcd(mx, mn);
}
