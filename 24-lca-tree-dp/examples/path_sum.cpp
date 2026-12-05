#include <iostream>
#include <utility>
#include <vector>

using namespace std;

constexpr int LOG = 21;
vector<vector<int>> g, bin_up;
vector<vector<long long>> jump_sum;
vector<int> parent, depth;
vector<long long> value;

void dfs(int v, int p) {
    parent[v] = p;
    for (int u : g[v]) {
        if (u == p) continue;
        depth[u] = depth[v] + 1;
        dfs(u, v);
    }
}

// Сумма включает вершины, из которых прыгаем, но не конечного предка.
pair<int, long long> climb(int v, int steps) {
    long long total = 0;
    for (int power = LOG - 1; power >= 0; --power) {
        if (steps >= (1 << power)) {
            total += jump_sum[power][v];
            v = bin_up[power][v];
            steps -= 1 << power;
        }
    }
    return {v, total};
}

long long path_sum(int x, int y) {
    long long total = 0;
    if (depth[x] > depth[y]) {
        auto result = climb(x, depth[x] - depth[y]);
        x = result.first;
        total += result.second;
    }
    if (depth[y] > depth[x]) {
        auto result = climb(y, depth[y] - depth[x]);
        y = result.first;
        total += result.second;
    }
    if (x == y) return total + value[x];

    for (int power = LOG - 1; power >= 0; --power) {
        if (bin_up[power][x] != bin_up[power][y]) {
            total += jump_sum[power][x] + jump_sum[power][y];
            x = bin_up[power][x];
            y = bin_up[power][y];
        }
    }
    return total + value[x] + value[y] + value[bin_up[0][x]];
}

int main() {
    int n;
    cin >> n;
    value.resize(n);
    for (long long& x : value) cin >> x;
    g.resize(n);
    for (int i = 0; i < n - 1; ++i) {
        int x, y;
        cin >> x >> y;
        --x;
        --y;
        g[x].push_back(y);
        g[y].push_back(x);
    }

    parent.resize(n);
    depth.resize(n);
    dfs(0, 0);
    bin_up.assign(LOG, vector<int>(n));
    jump_sum.assign(LOG, vector<long long>(n));
    bin_up[0] = parent;
    jump_sum[0] = value;
    for (int power = 1; power < LOG; ++power) {
        for (int v = 0; v < n; ++v) {
            int middle = bin_up[power - 1][v];
            bin_up[power][v] = bin_up[power - 1][middle];
            jump_sum[power][v] = jump_sum[power - 1][v] + jump_sum[power - 1][middle];
        }
    }

    int m;
    cin >> m;
    while (m--) {
        int x, y;
        cin >> x >> y;
        cout << path_sum(x - 1, y - 1) << '\n';
    }
}
