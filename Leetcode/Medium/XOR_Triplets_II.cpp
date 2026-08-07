#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int uniqueXorTriplets(vector<int> &nums) {
  int n = nums.size();
  int mx = *max_element(nums.begin(), nums.end());
  int mx2 = 1;
  while (mx2 <= mx) {
    mx2 = mx2 << 1;
  }
  vector<int> two(mx2, 0), three(mx2, 0);
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      two[nums[i] ^ nums[j]] = 1;
    }
  }
  for (int i = 0; i < mx2; i++) {
    if (two[i] == 1) {
      for (int ele : nums) {
        three[i ^ ele] = 1;
      }
    }
  }
  int ans = 0;
  for (int ele : three) {
    if (ele == 1)
      ans++;
  }
  return ans;
}
