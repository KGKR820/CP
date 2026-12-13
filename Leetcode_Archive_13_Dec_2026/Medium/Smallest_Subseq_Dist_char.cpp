#include <bits/stdc++.h>
using namespace std;
string smallestSubsequence(string s) {
  stack<char> stk;
  vector<int> freq(26, 0);
  vector<bool> vis(26, 0);
  string res = "";
  for (char c : s) {
    freq[c - 'a']++;
  }
  for (char c : s) {
    freq[c - 'a']--;
    if (vis[c - 'a'])
      continue;
    while (!stk.empty() and stk.top() > c and freq[stk.top() - 'a'] > 0) {
      vis[stk.top() - 'a'] = 0;
      stk.pop();
    }
    stk.push(c);
    vis[c - 'a'] = 1;
  }
  while (!stk.empty()) {
    res.push_back(stk.top());
    stk.pop();
  }
  reverse(res.begin(), res.end());
  return res;
}
int main() { cout << smallestSubsequence("cbacdcbc"); }
