#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> children(n);
    for (int v = 1; v < n; ++v) {
        int parent;
        cin >> parent;
        children[parent].push_back(v);
    }

    vector<int> depth(n), first(n), euler;
    euler.reserve(2 * n - 1);
    // Вручную воспроизводим DFS из лекции: запись при входе и после возврата.
    // Такой обход выдерживает длинную цепочку без переполнения стека вызовов.
    vector<int> next_child(n);
    vector<int> path{0};
    first[0] = 0;
    euler.push_back(0);
    while (!path.empty()) {
        int v = path.back();
        if (next_child[v] == (int)children[v].size()) {
            path.pop_back();
            if (!path.empty()) euler.push_back(path.back());
            continue;
        }
        int u = children[v][next_child[v]++];
        depth[u] = depth[v] + 1;
        first[u] = (int)euler.size();
        euler.push_back(u);
        path.push_back(u);
    }

    int sz = (int)euler.size();
    int levels = 1;
    while ((1 << levels) <= sz) ++levels;
    vector<vector<int>> st(levels, vector<int>(sz));
    st[0] = euler;
    auto shallower = [&](int u, int v) {
        return depth[u] < depth[v] ? u : v;
    };
    for (int p = 1; p < levels; ++p)
        for (int i = 0; i + (1 << p) <= sz; ++i)
            st[p][i] = shallower(st[p - 1][i], st[p - 1][i + (1 << (p - 1))]);

    vector<int> lg(sz + 1);
    for (int i = 2; i <= sz; ++i) lg[i] = lg[i / 2] + 1;
    auto lca = [&](int u, int v) {
        int l = min(first[u], first[v]);
        int r = max(first[u], first[v]);
        int p = lg[r - l + 1];
        return shallower(st[p][l], st[p][r - (1 << p) + 1]);
    };

    long long a0, a1;
    cin >> a0 >> a1;
    long long x, y, z;
    cin >> x >> y >> z;
    long long sum = 0;
    int previous = 0;
    for (int query = 0; query < m; ++query) {
        int u = (a0 + previous) % n;
        int v = a1;
        previous = lca(u, v);
        sum += previous;

        long long a2 = (x * a0 + y * a1 + z) % n;
        long long a3 = (x * a1 + y * a2 + z) % n;
        a0 = a2;
        a1 = a3;
    }
    cout << sum << '\n';
}
