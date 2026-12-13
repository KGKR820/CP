#include <bits/stdc++.h>
using namespace std;
long long countCommas(long long n) {
  int k = floor(log10(n)) / 3;
  return k * (n + 1) - (static_cast<long long>(pow(1000, k + 1)) - 1000) / 999;
}
