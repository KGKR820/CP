#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int maximumProduct(vector<int> &nums) {
  int m1 = INT_MIN;
  int m2;
  int m3;
  int s1 = INT_MAX;
  int s2;
  for (int ele : nums) {
    if (ele > m1) {
      m3 = m2;
      m2 = m1;
      m1 = ele;
    } else if (ele > m2) {
      m3 = m2;
      m2 = ele;
    } else if (ele > m3) {
      m3 = ele;
    }

    if (ele < s1) {
      s2 = s1;
      s1 = ele;
    } else if (ele < s2) {
      s2 = ele;
    }
  }

  int p1 = m1 * m2 * m3;
  int p2 = m1 * s1 * s2;
  return (p1 > p2) ? p1 : p2;
}
