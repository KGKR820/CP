#include <bits/stdc++.h>
using namespace std;
vector<int> lexicographicallySmallestArray(vector<int> &nums, int limit) {
  int n = nums.size();
  unordered_map<int, int> map;
  vector<int> sorted = nums;
  sort(sorted.begin(), sorted.end());
  vector<vector<int>> grps;
  int idx = -1;
  for (int i = 0; i < n; i++) {
    if (i == 0 or sorted[i] - sorted[i - 1] > limit) {
      grps.push_back({});
      idx++;
    }
    grps[idx].push_back(sorted[i]);
    map[sorted[i]] = idx;
  }
  vector<int> index(grps.size(), 0);
  for (int i = 0; i < n; i++) {
    int curr_idx = map[nums[i]];
    nums[i] = grps[curr_idx][index[curr_idx]];
    index[curr_idx]++;
  }
  return nums;
}
