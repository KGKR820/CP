#include <bits/stdc++.h>
using namespace std;
bool checkDivisibility(int n) {
  int pro = 1;
  int sum = 0;
  int n2 = n;
  while (n2 > 0) {
    int t = n2 % 10;
    pro *= t;
    sum += t;
    n2 /= 10;
  }
  int den = sum + pro;
  if (n % den == 0) {
    return true;
  } else {
    return false;
  }
}
