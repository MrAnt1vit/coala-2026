#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, first;
    cin >> n >> m >> first;
    vector<int> a(n);
    a[0] = first;
    for (int i = 1; i < n; ++i)
        a[i] = (23 * a[i - 1] + 21563) % 16714589;

    int levels = 1;
    while ((1 << levels) <= n) ++levels;
    vector<vector<int>> st(levels, vector<int>(n));
    st[0] = a;
    for (int p = 1; p < levels; ++p)
        for (int i = 0; i + (1 << p) <= n; ++i)
            st[p][i] = min(st[p - 1][i], st[p - 1][i + (1 << (p - 1))]);

    vector<int> lg(n + 1);
    for (int i = 2; i <= n; ++i) lg[i] = lg[i / 2] + 1;
    auto range_min = [&](int l, int r) {
        int p = lg[r - l + 1];
        return min(st[p][l], st[p][r - (1 << p) + 1]);
    };

    int u, v, answer = 0;
    cin >> u >> v;
    for (int query = 1; query <= m; ++query) {
        int l = min(u, v) - 1;
        int r = max(u, v) - 1;
        answer = range_min(l, r);
        if (query != m) {
            u = (17 * u + 751 + answer + 2 * query) % n + 1;
            v = (13 * v + 593 + answer + 5 * query) % n + 1;
        }
    }
    cout << u << ' ' << v << ' ' << answer << '\n';
}
