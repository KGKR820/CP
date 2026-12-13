#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
vector<int> getMarks(vector<int> &l, vector<int> &r, vector<int> &rank) {
  vector<int> bin(l.size());
  bin[0] = 1;
  for (int i = 1; i < l.size(); i++) {
    bin[i] = bin[i - 1] + r[i - 1] - l[i - 1] + 1;
  }
  int n = l.size();
  vector<int> ans;
  for (int i = 0; i < rank.size(); i++) {
    int tar = rank[i];
    // lower_bound(x) → first element >= x
    // upper_bound(x) → first element >  x
    int low = upper_bound(bin.begin(), bin.end(), tar) - bin.begin() - 1;
    ans.push_back(l[low] + rank[i] - bin[low]);
  }
  return ans;
}
