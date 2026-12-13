#include <bits/stdc++.h>
using namespace std;
int countCompleteComponents(int n, vector<vector<int>> &edges) {
  vector<vector<int>> adj(n);

  for (auto edge : edges) {
    int u = edge[0];
    int v = edge[1];
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vector<bool> vis(n, 0);
  int res = 0;

  for (int i = 0; i < n; i++) {
    if (vis[i])
      continue;

    queue<int> q;

    int noOfEdges = 0;
    int noOfNodes = 0;
    q.push(i);
    vis[i] = 1;

    while (!q.empty()) {
      int t = q.front();
      q.pop();
      noOfNodes++;
      noOfEdges += adj[t].size();
      for (int i = 0; i < adj[t].size(); i++) {
        if (!vis[adj[t][i]]) {
          vis[adj[t][i]] = 1;
          q.push(adj[t][i]);
        }
      }
    }

    noOfEdges /= 2;
    if (noOfEdges == (noOfNodes * (noOfNodes - 1)) / 2) {
      res++;
    }
  }
  return res;
}

// Ex: Triangle(0->1->2->0)
// q => [0]
//
// 1st iteration in while
// q => [1,2]
// noOfEdges = 2
// noOfNodes = 1;
//
// 2nd Iteration
// q => [2]
// e = 2+2 = 4
// n =2
//
// 3rd
// q => []
// e = 2 + 2+ 2=6
// n=3

// So basically doing dfs and fill all vertices connected to node i then check
// if its satisfies the complete graph condition
