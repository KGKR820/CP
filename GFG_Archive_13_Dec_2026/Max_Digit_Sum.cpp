#include <bits/stdc++.h>
using namespace std;
int findMax(int n) {
  int k = n;
  int sum = 0;
  vector<int> nums;
  while (k > 0) {
    nums.push_back(k % 10);
    sum += k % 10;
    k /= 10;
  }
  reverse(nums.begin(), nums.end());
  int i;
  for (i = 1; i < nums.size(); i++) {
    if (nums[i] != 9) {
      break;
    }
  }
  nums[i - 1] -= 1;
  for (int j = i; j < nums.size(); j++) {
    nums[j] = 9;
  }
  int new_sum = 0;
  int new_n = 0;
  for (int i = 0; i < nums.size(); i++) {
    new_sum = new_sum + nums[i];
    new_n = new_n * 10 + nums[i];
  }
  if (new_sum > sum and new_n < n) {
    return new_n;
  }
  return n;
}
