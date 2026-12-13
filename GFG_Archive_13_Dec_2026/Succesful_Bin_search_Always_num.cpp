#include <bits/stdc++.h>
using namespace std;
int countAlwaysFound(vector<int> &arr) {
  // code here
  int n = arr.size();
  vector<int> leftMax(n), rightMin(n);
  leftMax[0] = 0;
  rightMin[n - 1] = INT_MAX;
  int ans = 0;
  for (int i = 1; i < n; i++) {
    leftMax[i] = max(leftMax[i - 1], arr[i - 1]);
    rightMin[n - 1 - i] = min(rightMin[n - i], arr[n - i]);
  }

  for (int i = 0; i < n; i++) {
    if (arr[i] <= rightMin[i] and arr[i] >= leftMax[i]) {
      ans++;
    }
  }

  return ans;
}
int main() {
  vector<int> nums = {9, 4, 1, 10, 22, 23, 20};
  vector<int> nums2 = {3, 7, 9, 8, 15};
  vector<int> nums3 = {8, 6};
  cout << countAlwaysFound(nums);
  return 0;
}
