#include <bits/stdc++.h>
using namespace std;
string rearrangeString(string s, char x, char y) {
  string res = "";

  for (char c : s)
    if (c != x)
      res.push_back(c);

  for (char c : s)
    if (c == x)
      res.push_back(c);

  return res;
}
int main() { return 0; }
