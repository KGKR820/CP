#include <bits/stdc++.h>
using namespace std;
int func(int n, int t) {
  int pro = 1;
  int temp = n;
  while (temp > 0) {
    pro = pro * (temp % 10);
    temp /= 10;
  }

  if (pro % t == 0)
    return n;

  int last_digit = n % 10;

  while (pro % t != 0) {
    pro /= last_digit;
    last_digit++;

    if (last_digit == 10)
      break;

    pro *= last_digit;
  }

  return (n / 10) * 10 + last_digit;
}
int main() { cout << func(10, 2); }
