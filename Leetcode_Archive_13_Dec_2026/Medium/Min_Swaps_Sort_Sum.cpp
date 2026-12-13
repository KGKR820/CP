#include <bits/stdc++.h>
using namespace std;
int digitSum(int n) {
  int ans = 0;
  while (n > 0) {
    ans += n % 10;
    n /= 10;
  }
  return ans;
}
int minSwaps(vector<int> &nums) {
  int n = nums.size();
  vector<pair<int, int>> arr(n);
  for (int i = 0; i < n; i++) {
    arr[i] = {digitSum(nums[i]), nums[i]};
  }
  sort(arr.begin(), arr.end());
  unordered_map<int, int> map;
  for (int i = 0; i < n; i++) {
    map[arr[i].second] = i;
  }
  vector<int> home(n);
  for (int i = 0; i < n; i++) {
    home[i] = map[nums[i]];
  }
  int swaps = 0;
  for (int i = 0; i < n; i++) {
    while (home[i] != i) {
      int j = home[i];
      swap(home[i], home[j]);
      swaps++;
    }
  }
  return swaps;
}
int main() { return 0; }
