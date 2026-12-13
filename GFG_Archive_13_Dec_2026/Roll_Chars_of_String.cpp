#include <bits/stdc++.h>
using namespace std;

string findRollOut(string &s, vector<int> &roll) {
  sort(roll.begin(), roll.end());
  int i = 0;
  for (int j = 0; j < roll.size(); j++) {
    while (i < roll[j]) {
      int incre = roll.size() - j;
      s[i] = 'a' + ((s[i] - 'a') + incre) % 26;
      i++;
    }
  }
  return s;
}
int main() { return 0; }
