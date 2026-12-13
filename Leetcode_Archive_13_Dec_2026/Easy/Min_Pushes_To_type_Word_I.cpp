#include <bits/stdc++.h>
using namespace std;
int minimumPushes(string word) {
  int len = word.length();
  // if (len <= 8) {
  //     return len;
  // } else if (len <= 16) {
  //     return 8 + (len - 8) * 2;
  // } else if (len <= 24) {
  //     return 8 + (8) * 2 + (len - 16) * 3;
  // } else {
  //     return 8 + (8) * 2 + (8) * 3 + (len - 24) * 4;
  // }
  int mul = 1;
  int ans = 0;
  while (len > 8) {
    ans = ans + mul * 8;
    len = len - 8;
    mul++;
  }
  return ans + mul * len;
}
