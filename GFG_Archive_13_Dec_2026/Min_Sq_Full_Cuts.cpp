#include <bits/stdc++.h>
using namespace std;
int minSquares(int n, int m) {
  // code here
  int ans = 0;
  while (m != 0 and n != 0) {
    int mul = 0;
    if (n > m) {
      mul = n / m;
      n = n % m;
    } else {
      mul = m / n;
      m = m % n;
    }
    ans += mul;
  }
  return ans;
}
int main() {
  cout << minSquares(11, 13);
  return 0;
}
