#include <bits/stdc++.h>
using namespace std;
int countMinOperations(vector<int> &arr) {
  int mx = INT_MIN;
  int c1 = 0;
  int d = 0;
  for (int ele : arr) {
    int d1 = 0;
    while (ele > 0) {
      if (ele % 2 == 0) {
        d1++;
        ele /= 2;
      } else {
        c1++;
        ele -= 1;
      }
    }
    d = max(d, d1);
  }
  return c1 + d;
}
int main() {
  vector<int> arr = {42, 68, 35, 1, 70, 25};
  cout << countMinOperations(arr);
}
