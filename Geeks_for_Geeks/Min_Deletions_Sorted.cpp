#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int minDeletions(vector<int> &arr) {
  // code here
  vector<int> lis;
  for (int ele : arr) {
    if (lis.empty() or ele > lis.back()) {
      lis.push_back(ele);
    } else {
      auto it = lower_bound(lis.begin(), lis.end(), ele);
      *it = ele;
    }
  }
  return arr.size() - lis.size();
}
