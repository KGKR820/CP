#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
long long fact(int n) {
  long long ans = 1;
  for (int i = 2; i <= n; i++) {
    ans *= i;
  }
  return ans;
}
long long noOfWays(vector<int> &letters) {
  int len = 0;
  for (int ele : letters) {
    len += ele;
  }
  long long num = fact(len);
  long long den = 1;
  for (int ele : letters) {
    if (ele == 0 or ele == 1) {
      continue;
    }
    den *= fact(ele);
  }
  return num / den;
}
string lexo(string s, int k) {
  int n = s.length();
  int mid = (n - 1) / 2;
  vector<int> letters(26, 0);
  for (int i = 0; i <= mid; i++) {
    letters[s[i] - 'a']++;
  }
  string middle = "";
  string front = "";
  if (n % 2 != 0) {
    letters[s[mid] - 'a']--;
    middle = s[mid];
    mid--;
  }
  if (k > noOfWays(letters)) {
    return "";
  }
  for (int i = 0; i <= mid; i++) {
    for (int j = 0; j < 26; j++) {
      if (letters[j] == 0)
        continue;
      letters[j]--;
      long long ways = noOfWays(letters);
      if (k <= ways) {
        front.push_back(j + 'a');
        break;
      }
      ways -= k;
      letters[j]++;
    }
  }
  string last = front;
  reverse(last.begin(), last.end());
  return front + middle + last;
}
