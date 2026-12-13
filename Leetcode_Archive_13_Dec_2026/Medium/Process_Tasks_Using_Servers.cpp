#include <bits/stdc++.h>
using namespace std;

using pli = pair<long long, int>;
using pii = pair<int, int>;

vector<int> assignTasks(vector<int> &servers, vector<int> &tasks) {
  int n = servers.size();
  int m = tasks.size();
  priority_queue<pli, vector<pli>, greater<pli>> busy;
  priority_queue<pii, vector<pii>, greater<pii>> idle;
  vector<int> ans(m);

  // Current Time
  long long ts = 0;

  for (int i = 0; i < n; i++) {
    idle.push({servers[i], i});
  }

  // release all servers that are operating before ts(curr time) from busy
  auto release = [&]() {
    while (!busy.empty() and busy.top().first <= ts) {
      idle.push({servers[busy.top().second], busy.top().second});
      busy.pop();
    }
  };
  for (int i = 0; i < m; i++) {
    // Sync curr time
    ts = max(ts, static_cast<long long>(i));
    release();

    // If no server left jump to time where atleast one shall be empty
    if (idle.empty()) {
      ts = busy.top().first;

      // Again release as time is synced again
      release();
    }
    pii tp = idle.top();
    idle.pop();
    busy.push({ts + static_cast<long long>(tasks[i]), tp.second});
    ans[i] = tp.second;
  }
  return ans;
}
int main() { return 0; }
