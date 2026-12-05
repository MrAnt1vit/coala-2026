#include <iostream>
#include <vector>

using namespace std;

constexpr int LOG = 21;
vector<vector<int>> g;
vector<int> parent;
vector<bool> used;

void dfs(int v, int p) {
    used[v] = true;
    parent[v] = p;
    for (int u : g[v]) {
        if (!used[u]) dfs(u, v);
    }
}

int main() {
    int n;
    cin >> n;
    g.resize(n);
    parent.resize(n);
    used.resize(n, false);
    for (int i = 0; i < n - 1; ++i) {
        int x, y;
        cin >> x >> y;
        --x;
        --y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    dfs(0, 0); // У корня родитель — сам корень.

    vector<vector<int>> bin_up(LOG, vector<int>(n));
    bin_up[0] = parent;
    for (int power = 1; power < LOG; ++power) {
        for (int v = 0; v < n; ++v) {
            int middle = bin_up[power - 1][v];
            bin_up[power][v] = bin_up[power - 1][middle];
        }
    }

    int m;
    cin >> m;
    while (m--) {
        int v, steps;
        cin >> v >> steps;
        --v;
        for (int power = LOG - 1; power >= 0; --power) {
            if (steps >= (1 << power)) {
                v = bin_up[power][v];
                steps -= 1 << power;
            }
        }
        cout << v + 1 << '\n';
    }
}
