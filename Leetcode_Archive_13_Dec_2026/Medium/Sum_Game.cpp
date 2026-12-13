#include <bits/stdc++.h>
using namespace std;
bool sumGame(string num) {
  int left_qn = 0;
  int right_qn = 0;
  int n = num.length();
  int left_sum = 0, right_sum = 0;
  for (int i = 0; i < n / 2; i++) {
    if (num[i] == '?') {
      left_qn++;
      continue;
    }
    left_sum += num[i] - '0';
  }
  for (int i = n / 2; i < n; i++) {
    if (num[i] == '?') {
      right_qn++;
      continue;
    }
    right_sum += num[i] - '0';
  }

  if (left_qn == 0 && right_qn == 0)
    return left_sum != right_sum;

  if (2 * (left_sum - right_sum) == 9 * (right_qn - left_qn))
    return false;

  return true;
}
