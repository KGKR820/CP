#include <bits/stdc++.h>
using namespace std;
vector<int> minHeightRoot(vector<vector<int>> &adj) {
  int n = adj.size();
  if (n == 1)
    return {0};
  vector<int> deg(n);
  for (int i = 0; i < n; i++) {
    deg[i] = adj[i].size();
  }
  queue<int> q;
  for (int i = 0; i < n; i++) {
    if (deg[i] == 1)
      q.push(i);
  }
  int rem = n;
  while (rem < 2) {
    int sz = q.size();
    rem -= sz;
    for (int i = 0; i < sz; i++) {
      int u = q.front();
      q.pop();
      for (int v : adj[u]) {
        if (deg[v] - 1 == 1)
          q.push(v);
        deg[v]--;
      }
    }
  }
  vector<int> ans;
  while (!q.empty()) {
    ans.push_back(q.front());
    q.pop();
  }
  return ans;
}
int main() { return 0; }

// Qn : Given adj[][] List. Any vertex can be chosen as the root of the tree.
// Find all the vertices that, when chosen as the root, result in the minimum
// possible height of the tree.
//
// Soln :
//  1. Push all the nodes with degree 1(i.e leaf nodes) into a queue and remove
//     from tree.
//  2. Pop top from queue and then dec degree by 1 for all neighbours.
//  3. If neighbour deg becomes 1 add that to queue.
//  4. Repeat until either 2 (or) 1 nodes remain in tree.
//
//  We start at leaf nodes and move towards the centers.
