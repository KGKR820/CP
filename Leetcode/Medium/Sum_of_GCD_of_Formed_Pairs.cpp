#include <bits/stdc++.h>
using namespace std;
long long gcdSum(vector<int> &nums) {
  int n = nums.size();
  vector<int> gcdPref(n);
  int mx = nums[0];
  for (int i = 0; i < n; i++) {
    if (nums[i] > mx) {
      mx = nums[i];
    }
    gcdPref[i] = gcd(mx, nums[i]);
  }
  sort(gcdPref.begin(), gcdPref.end());
  long long ans = 0;
  int l = 0;
  int r = n - 1;
  while (l < r) {
    ans += gcd(gcdPref[l], gcdPref[r]);
    l++;
    r--;
  }
  return ans;
}
int main() {
  vector<int> nums = {2, 6, 4};
  cout << gcdSum(nums);
  return 0;
}
