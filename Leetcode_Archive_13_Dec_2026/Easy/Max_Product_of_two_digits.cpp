#include <bits/stdc++.h>
using namespace std;
int maxProduct(int n) {
  int m1 = INT_MIN;
  int m2;
  while (n > 0) {
    if (m1 < n % 10) {
      m2 = m1;
      m1 = n % 10;

    } else if (m2 < n % 10) {
      m2 = n % 10;
    }
    n = n / 10;
  }
  return m1 * m2;
}
