#include <bits/stdc++.h>
using namespace std;
vector<string> createGrid(int m, int n) {
  string temp(n, '#');
  temp[0] = '.';
  string last(n, '.');
  vector<string> ans(m, temp);
  ans[m - 1] = last;
  return ans;
}
int main() { return 0; }
