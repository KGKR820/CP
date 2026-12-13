#include <bits/stdc++.h>
using namespace std;
int getMinimumDays(string &s, vector<int> &p) {
  // code here
  int i = 0;
  int n = s.length();
  int count = 0;
  for (int j = 0; j < n - 1; j++) {
    if (s[j] == s[j + 1]) {
      s[j] = '|';
      count++;
    }
  }
  for (; i < p.size(); i++) {
    if (count == 0) {
      break;
    }
    if (s[p[i]] == '|') {
      s[p[i]] = '.';
      count--;
    }
    if (p[i] > 0 and s[p[i] - 1] == '|') {
      s[p[i] - 1] = '.';
      count--;
    }
  }
  return i;
}
int main() { return 0; }

// Given a string s of length n containing only lowercase English letters, and a
// permutation array p[] of length n containing integers from 0 to n - 1.
//
// On the (i + 1)th day, the character at index p[i] in the string is replaced
// with '?'. For example:
//
// On day 1, replace s[p[0]] with '?'.
// On day 2, replace s[p[1]] with '?'.
// On day 3, replace s[p[2]] with '?'.
// And so on.
//
// Find the minimum number of days required so that no two adjacent characters
// in s are equal, unless at least one of them is '?'.
//
// Formally, for every index i (0 <= i < n - 1), the string must satisfy: If
// s[i] != '?' and s[i+1] != '?', then s[i] != s[i+1].

// aabb -> a??b   , p[] = {2,1,3,0}
