#include <bits/stdc++.h>
using namespace std;
int longestCycle(vector<vector<int>> &adj) {
  int n = adj.size();
  vector<pair<int, int>> vis(n, {-1, -1});
  int ans = -1;
  for (int i = 0; i < n; i++) {
    // If node already has a loop starter skip
    if (vis[i].first == -1) {
      // Assign Loop starter and Depth
      vis[i].second = 1;
      vis[i].first = i;
      queue<int> q;
      q.push(i);
      while (!q.empty()) {
        int tp = q.front();
        q.pop();
        if (!adj[tp].empty()) {
          int neigh = adj[tp][0];

          // Found Loop Connection
          if (vis[neigh].first == vis[tp].first) {
            ans = max(ans, vis[tp].second - vis[neigh].second + 1);
          }
          // Add the node to loop
          else if (vis[neigh].first == -1 and vis[neigh].second == -1) {
            vis[neigh].first = i;
            vis[neigh].second = vis[tp].second + 1;
            q.push(neigh);
          }
        }
      }
    } else {
      continue;
    }
  }
  return ans;
}
int main() { return 0; }

// Qn : Given a directed special graph where each vertex has at most one
// outgoing edge, find the length of the longest cycle in the graph.  The graph
// is given as adjacency list adj[][]. Return -1 if the graph contains no cycle.
//
// Soln :
//  1. Maintain two values for each nodes the loop starter(i.e initiater node)
//     and depth(how far from loop starter).
//  2. Start a for loop, if a node already has a loop starter(i.e it cannot be a
//     loop starter), so skip(continue)
//  3. Now while moving in the loop if we find a node having same loop starter
//     and already has a depth we found loop connection, if it has no depth(obv
//     no loop starter) , add that to the loop and move to find the connection.
