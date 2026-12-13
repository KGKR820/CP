#include <bits/stdc++.h>
using namespace std;
string reverseParentheses(string s) {
  string ans = "";
  stack<char> str;
  queue<char> curr;
  for (int i = 0; i < s.length(); i++) {
    if (s[i] != ')') {
      str.push(s[i]);

    } else {
      while (str.top() != '(') {
        int tp = str.top();
        curr.push(tp);
        str.pop();
      }
      str.pop();
      while (!curr.empty()) {
        str.push(curr.front());
        curr.pop();
      }
    }
  }
  while (!str.empty()) {
    ans.push_back(str.top());
    str.pop();
  }
  return ans;
}
