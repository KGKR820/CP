#include <bits/stdc++.h>
using namespace std;

long long minOperations(vector<int> &nums, int x, int k) {
  multiset<int> s;
  int n = nums.size();
  vector<long long> cost(n - x + 1, 0LL);

  for (int i = 0; i < n; i++) {
    s.insert(nums[i]);
    if (s.size() > x) {
      s.erase(s.find(nums[i - x]));
    }
    if (s.size() == x) {
      auto it = next(s.begin(), x / 2);
      long long median = *prev(it);
      if (x % 2) {
        median = *it;
      }
      for (auto it = s.begin(); it != s.end(); it++) {
        cost[i - x + 1] += abs((long long)*it - median);
      }
    }
  }

  const long long INF = LLONG_MAX / 2;
  vector<long long> best(n + 1, 0);
  for (int j = 0; j < k; j++) {
    vector<long long> layer(n + 1, INF);
    for (int i = x; i <= n; i++) {
      layer[i] = min(layer[i - 1], best[i - x] + cost[i - x]);
    }
    best = std::move(layer);
  }
  return best[n];
}

int main() {}
