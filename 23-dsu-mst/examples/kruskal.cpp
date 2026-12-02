#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

vector<int> pred, sz;

int get(int v) {
    if (pred[v] == v) return v;
    return pred[v] = get(pred[v]);
}

void unite(int x, int y) {
    x = get(x);
    y = get(y);
    if (x == y) return;
    if (sz[x] < sz[y]) swap(x, y);
    pred[y] = x;
    sz[x] += sz[y];
}

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> edges;
    for (int i = 0; i < m; ++i) {
        int x, y, w;
        cin >> x >> y >> w;
        edges.push_back({w, x - 1, y - 1});
    }

    pred.resize(n);
    sz.assign(n, 1);
    for (int i = 0; i < n; ++i) pred[i] = i;

    sort(edges.begin(), edges.end());
    long long ans = 0;
    for (const auto& edge : edges) {
        int x = edge[1], y = edge[2];
        if (get(x) != get(y)) {
            unite(x, y);
            ans += edge[0];
        }
    }
    cout << ans << '\n';
}
