#include <bits/stdc++.h>
using namespace std;
bool uniformArray(vector<int> &nums1) {
  int n = nums1.size();
  int mn_odd = INT_MAX;
  for (int ele : nums1) {
    if (ele % 2 != 0) {
      mn_odd = min(mn_odd, ele);
    }
  }
  if (mn_odd == INT_MAX)
    return true;
  bool chk = true;
  for (int ele : nums1) {
    if (ele % 2 != 0) {
      if (ele <= mn_odd)
        chk = false;
    }
  }
  if (chk == true)
    return chk;
  for (int ele : nums1) {
    if (ele % 2 == 0) {
      if (ele <= mn_odd)
        chk = false;
    }
  }
  return chk;
}
int main() { return 0; }
