#include <bits/stdc++.h>
using namespace std;
vector<string> generateUsernames(vector<string> &arr) {
  int n = arr.size();
  unordered_set<string> set;
  for (string str : arr) {
    set.insert(str);
  }
  unordered_map<string, int> map;
  vector<string> ans(n);
  for (int i = 0; i < n; i++) {
    if (map.find(arr[i]) == map.end()) {
      map[arr[i]] = 1;
      ans[i] = arr[i];
    } else {
      while (set.find(arr[i] + to_string(map[arr[i]])) != set.end()) {
        map[arr[i]]++;
      }
      ans[i] = arr[i] + to_string(map[arr[i]]);
      map[arr[i]]++;
    }
  }
  return ans;
}
int main() { return 0; }
