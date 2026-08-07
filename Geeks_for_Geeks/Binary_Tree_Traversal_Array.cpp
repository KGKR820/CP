#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> levelSort(vector<int> &arr) {
  // code here
  int l = 0;
  int r = 1;
  int n = arr.size();
  int iter = ceil(log2(n + 1));
  vector<vector<int>> ans;
  while (iter--) {
    vector<int> temp(arr.begin() + l, arr.begin() + r);
    sort(temp.begin(), temp.end());
    ans.push_back(temp);
    l = r;
    r = (r * 2 + 1 < n) ? r * 2 + 1 : n;
  }
  return ans;
}
int main() {
  vector<int> arr = {7, 6, 5, 4, 3, 2, 1};
  vector<vector<int>> ans = levelSort(arr);
}
