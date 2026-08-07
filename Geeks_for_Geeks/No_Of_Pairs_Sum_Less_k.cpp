#include <bits/stdc++.h>
using namespace std;
int func(vector<int> &arr, int k) {
  sort(arr.begin(), arr.end());
  int ans = 0;
  for (int i = 0; i < arr.size() - 1; i++) {
    int l = i + 1;
    int r = arr.size();
    while (l < r) {
      int mid = l + (r - l) / 2;
      if (arr[mid] - arr[i] < k) {
        l = mid + 1;
      } else {
        r = mid - 1;
      }
    }
    ans += l - i - 1;
  }
  return ans;
}
