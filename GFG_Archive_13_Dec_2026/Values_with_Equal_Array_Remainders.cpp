#include <bits/stdc++.h>
using namespace std;
int sameMod(vector<int> &arr) {
  // code here
  int mn = *min_element(arr.begin(), arr.end());
  int mx = *max_element(arr.begin(), arr.end());
  if (mn == mx)
    return -1;
  int ans = 0;
  for (int i = 1; i <= mx - mn; i++) {
    int rem = arr[0] % i;
    bool ok = true;
    for (int j = 1; j < arr.size(); j++) {
      if (rem != arr[j] % i) {
        ok = false;
        break;
      }
    }
    if (ok)
      ans++;
  }
  return ans;
}
