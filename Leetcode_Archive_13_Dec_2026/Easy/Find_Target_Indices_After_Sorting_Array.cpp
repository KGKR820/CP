#include <bits/stdc++.h>
using namespace std;
vector<int> targetIndices(vector<int> &nums, int target) {
  int idx = 0;
  int num = 0;
  for (int n : nums) {
    if (n < target) {
      idx++;
    }
    if (n == target) {
      num++;
    }
  }
  vector<int> ans(num);
  for (int i = 0; i < num; i++) {
    ans[i] = idx + i;
  }
  return ans;
}
int main() {
  vector<int> nums = {1, 2, 5, 2, 3};
  vector<int> ans = targetIndices(nums, 4);
  for (int n : ans) {
    cout << n << " ";
  }
  return 0;
}
