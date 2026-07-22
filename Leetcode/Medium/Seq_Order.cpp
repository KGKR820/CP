#include <bits/stdc++.h>
using namespace std;
vector<int> sequentialDigits(int l, int r) {
  int first_digit = 0;
  int k = l;
  int n = 0;
  while (k > 0) {
    first_digit = k % 10;
    k = k / 10;
    n++;
  }
  int start = first_digit;
  int inc = 1;
  int def = 1;
  while (n > 1) {
    if (start % 10 == 0) {
      def = def * 10 + (def % 10 + 1);
      start = def;
      inc = inc * 10 + 1;
      continue;
    }
    start = start * 10 + (start % 10 + 1);
    inc = inc * 10 + 1;
    def = def * 10 + (def % 10 + 1);
    n--;
  }
  vector<int> ans;
  while (start <= r) {
    if (start % 10 == 0) {
      def = def * 10 + (def % 10 + 1);
      start = def;
      inc = inc * 10 + 1;
      continue;
    }
    if (start >= l and start <= r)
      ans.push_back(start);
    start += inc;
  }

  return ans;
}
int main() {
  for (int ele : sequentialDigits(58, 155)) {
    cout << ele << "\n";
  }
}
