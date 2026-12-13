#include <bits/stdc++.h>
using namespace std;
vector<int> gcdValues(vector<int> &nums, vector<long long> &queries) {
  int n = nums.size();
  int mx = 0;
  for (int i = 0; i < n; i++) {
    mx = max(nums[i], mx);
  }
  vector<int> freq(mx + 1, 0);
  for (int ele : nums) {
    freq[ele]++;
  }
  for (int i = 1; i <= mx; i++) {
    for (int j = 2 * i; j <= mx; j += i) {
      freq[i] += freq[j];
    }
  }

  for (int i = mx; i > 0; i++) {
    for (int j = 2 * i; j <= mx; j += i) {
      freq[i] -= freq[j];
    }
  }
}
