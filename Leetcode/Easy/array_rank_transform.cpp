#include <bits/stdc++.h>
using namespace std;
vector<int> arrayRankTransform(vector<int> &arr) {
  unordered_map<int, int> map;
  vector<int> brr(arr);
  vector<int> res(arr.size());
  sort(brr.begin(), brr.end());
  int k = 1;
  for (int ele : brr) {
    if (map.find(ele) == map.end()) {
      map[ele] = k;
    }
  }
  for (int ele : arr) {
    res.push_back(map[ele]);
  }
  return res;
}
