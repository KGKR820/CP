#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int maxSubarrayLength(vector<int> &nums, int k) {
  unordered_map<int, int> freq;
  int mx = 0;
  int l = 0;
  for (int i = 0; i < nums.size(); i++) {
    freq[nums[i]]++;
    while (freq[nums[i]] > k) {
      freq[nums[l]]--;
      l++;
    }
    mx = max(mx, i - l + 1);
  }
  return mx;
}

int main() {
  vector<int> nums = {2, 3, 3, 2, 2};
  cout << maxSubarrayLength(nums, 1);
  return 0;
}
