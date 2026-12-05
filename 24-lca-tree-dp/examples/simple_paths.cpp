#include <iostream>
#include <utility>
#include <vector>

using namespace std;

int n;
vector<vector<pair<int, int>>> g;
vector<long long> subtree, answer;
vector<bool> used;

void dfs(int v, int edge) {
    subtree[v] = 1;
    used[v] = true;
    for (auto [u, edge_id] : g[v]) {
        if (!used[u]) {
            dfs(u, edge_id);
            subtree[v] += subtree[u];
        }
    }
    if (edge != -1) answer[edge] = subtree[v] * (n - subtree[v]);
}

int main() {
    cin >> n;
    g.resize(n);
    subtree.resize(n);
    answer.resize(n - 1);
    used.resize(n, false);
    for (int i = 0; i < n - 1; ++i) {
        int x, y;
        cin >> x >> y;
        --x;
        --y;
        g[x].push_back({y, i});
        g[y].push_back({x, i});
    }
    dfs(0, -1);
    for (long long value : answer) cout << value << '\n';
}
