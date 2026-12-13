#include <bits/stdc++.h>
#include <cstdlib>
using namespace std;
int minimumDeletions(vector<int> &nums) {
  int mn = nums[0], mx = nums[0];
  int mn_idx = 0, mx_idx = 0;
  for (int i = 0; i < nums.size(); i++) {
    if (mn > nums[i]) {
      mn = nums[i];
      mn_idx = i;
    } else if (mx < nums[i]) {
      mx = nums[i];
      mx_idx = i;
    }
  }
  int mn_l = mn_idx + 1;
  int mn_r = nums.size() - mn_idx;
  int mx_l = mx_idx + 1;
  int mx_r = nums.size() - mx_idx;
  int diff = abs(mn_idx - mx_idx);
  return min({mn_l + diff, mn_r + diff, mx_l + diff, mx_r + diff, mn_l + mx_r,
              mn_r + mx_l});
}
int main() {}
