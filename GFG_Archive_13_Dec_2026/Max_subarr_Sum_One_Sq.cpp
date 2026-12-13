#include <bits/stdc++.h>
using namespace std;
int maximumSubarray(vector<int> &arr) {
  int n = arr.size();
  int curr = 0;
  int ans = 0;
  int sq = 0;
  for (int i = 0; i < n; i++) {
    if (sq <= abs(arr[i])) {
      sq = min(sq, arr[i]);
    }
    if (curr + arr[i] - sq + sq * sq < arr[i] * arr[i]) {
      sq = arr[i];
      curr = arr[i];
    } else {
      curr += arr[i];
    }
    ans = max(curr - sq + sq * sq, ans);
  }
  return ans;
}
int main() {
  vector<int> arr = {-4, -4, -2, 5, 2, -1};
  cout << maximumSubarray(arr) << endl;
  return 0;
}
