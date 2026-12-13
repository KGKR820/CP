#include <bits/stdc++.h>
using namespace std;
bool isItPossible(string &s1, string &s2) {
  int n = s1.length();
  if (n != s2.length()) {
    return false;
  }
  int i = 0;
  int j = 0;
  while (i < n and j < n) {
    while (i < n and s1[i] == '#') {
      i++;
    }
    while (j < n and s2[j] == '#') {
      j++;
    }
    if (s1[i] != s2[j])
      return false;
    if (i == n or j == n)
      return i == n and j == n;
    if (s1[i] == 'A' and j > i)
      return false;
    if (s1[i] == 'B' and i > j)
      return false;
    i++;
    j++;
  }
  return true;
}
int main() { return 0; }
