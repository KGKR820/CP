#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;
vector<int> remainingMethods(int n, int k, vector<vector<int>> &invocations) {

  vector<vector<int>> adjList(n);
  vector<int> indegree(n);

  for (int i = 0; i < invocations.size(); i++) {
    adjList[invocations[i][0]].push_back(invocations[i][1]);
    indegree[invocations[i][1]]++;
  }

  unordered_set<int> sus;
  stack<int> stk;
  stk.push(k);

  while (!stk.empty()) {
    int t = stk.top();
    stk.pop();
    if (sus.find(t) != sus.end())
      continue;
    sus.insert(t);
    for (int i = 0; i < adjList[t].size(); i++) {
      stk.push(adjList[t][i]);
      indegree[adjList[t][i]]--;
    }
  }
  for (int ele : sus) {
    if (indegree[ele] != 0) {
      vector<int> temp(n);
      iota(temp.begin(), temp.end(), 0);
      return temp;
    }
  }
  vector<int> ans;
  for (int i = 0; i < n; i++) {
    if (sus.find(i) == sus.end()) {
      ans.push_back(i);
    }
  }
  return ans;
}
int main() { return 0; }
