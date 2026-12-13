#include <bits/stdc++.h>
using namespace std;
int missingInteger(vector<int> &nums) {
  int sum = nums[0];
  int i = 1;
  while (i < nums.size()) {
    if (nums[i - 1] == nums[i] - 1) {
      sum += nums[i];
    } else {
      break;
    }
    i++;
  }
  int srch = sum;
  unordered_set<int> set(nums.begin() + i - 1, nums.end());
  while (set.find(srch) != set.end()) {
    srch++;
  }
  return srch;
}
int main() {
  vector<int> nums = {3, 4, 5, 1, 12, 14, 13};
  cout << missingInteger(nums);
}
