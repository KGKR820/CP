#include <bits/stdc++.h>
using namespace std;
void func(stack<int> &stk) {
  if (stk.empty()) {
    stk.push(1);
    return;
  } else {
    int t1 = stk.top();
    stk.pop();
    if (t1 == 9) {
      func(stk);
      stk.push(1);
    } else {
      stk.push(t1 + 1);
      return;
    }
  }
}
string smallestNumber(string num, long long t) {
  stack<int> stk;
  for (char c : num) {
    stk.push(c - '0');
  }
  int n = num.length();
  string res = "";

  while (!stk.empty()) {
    int t1 = stk.top();
    stk.pop();
    int mx = 1;
    for (int numb = 1; numb < 10; numb++) {
      if (t % numb == 0)
        mx = numb;
    }
    t /= mx;
    if (mx < t1) {
      func(stk);
    }
    res.push_back(mx + '0');
  }
  return res;
}
int main() {
  cout << smallestNumber("1234", 30);
  return 0;
}
