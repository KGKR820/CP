#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;
int sumCounts(vector<int> &nums) {
  int n = nums.size();
  int ans = 0;
  for (int i = 0; i < n; i++) {
    unordered_set<int> set;
    int unq = 0;
    for (int j = i; j < n; j++) {
      if (set.find(nums[j]) == set.end()) {
        unq++;
        set.insert(nums[j]);
      }
      ans += pow(unq, 2);
    }
  }
  return ans;
}
int main() {
  vector<int> nums = {1, 2, 1};
  cout << sumCounts(nums);
  return 0;
}
