#include <bits/stdc++.h>
using namespace std;
string replaceDigits(string s) {
  for (int i = 1; i < s.length(); i = i + 2) {
    s[i] += s[i - 1] - '0';
  }
  return s;
}
int main() { return 0; }

// Qn : You are given a 0-indexed string s that has lowercase English letters in
// its even indices and digits in its odd indices.For every odd index i, you
// want to replace the digit s[i] with the result of the shift(s[i-1], s[i])
// operation.
//
// Soln : For every odd pos replace that num with s[i-1] + (s[i] - '0')
