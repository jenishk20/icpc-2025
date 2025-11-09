#include <bits/stdc++.h>
using namespace std;
vector<int> graph[1000001];

vector<int> dfs(int node, int parent, map<int, char> &ma) {

  if (ma[node] == 'T') {
    return {0, 1};
  } else if (ma[node] == 'F') {
    return {1, 0};
  }

  vector<vector<int>> child;
  for (auto &it : graph[node]) {
    if (it != parent) {
      child.push_back(dfs(it, node, ma));
    }
  }

  if (ma[node] == 'A') {
    int costT = 0;
    int costF = 1e9;

    for (auto &it : child) {
      if (it[0] == 1e9)
        costT = 1e9;
      if (costT != 1e9)
        costT += it[0];

      costF = min(costF, it[1]);
    }
    return {costT, costF};
  } else {
    int costT = 1e9;
    int costF = 0;

    for (auto &it : child) {
      costT = min(costT, it[0]);
      if (it[1] == 1e9)
        costF = 1e9;
      if (costF != 1e9)
        costF += it[1];
    }
    return {costT, costF};
  }
}
int main() {

  int n;
  cin >> n;

  char t;
  cin >> t;

  int i, j, k;

  vector<int> prevLevel = {0};

  int x;
  cin >> x;

  map<int, char> ma;
  ma[0] = t;
  int prev = x;
  int st = 0;

  vector<int> prevIntegers = {x};
  vector<int> prevNodes = {0};

  for (int i = 2; i <= n; i++) {
    vector<int> curr, currNodes;
    for (int j = 0; j < prevIntegers.size(); j++) {
      int myNodeIdx = prevNodes[j];
      // cout<<i<<" "<<myNodeIdx<<endl;
      while (prevIntegers[j]--) {
        string ch;
        cin >> ch;
        st++;

        graph[st].push_back(myNodeIdx);
        graph[myNodeIdx].push_back(st);
        if (isdigit(ch[0])) {
          curr.push_back(stoi(ch));
          ma[st] = (i & 1 ? t : (t == 'A') ? 'O' : 'A');
          currNodes.push_back(st);
        } else {
          ma[st] = ch[0];
        }
      }
    }
    prevIntegers = curr;
    prevNodes = currNodes;
  }

  vector<int> resi = dfs(0, -1, ma);

  cout << max(resi[0], resi[1]) << endl;
}