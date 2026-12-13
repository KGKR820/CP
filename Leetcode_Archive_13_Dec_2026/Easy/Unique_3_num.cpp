#include <bits/stdc++.h>
using namespace std;
int totalNumbers(vector<int> &digits) {
  vector<int> f(10, 0);
  for (int ele : digits) {
    f[ele]++;
  }
  int res = 0;
  for (int i = 1; i < 10; i++) {
    for (int j = 0; j < 10; j++) {
      for (int k = 0; k < 10; k += 2) {
        res += (f[i] > 0) && (f[j] > (i == j)) && (f[k] > (i == k) + (j == k));
      }
    }
  }
  return res;
}
