#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, window;
    cin >> n >> window;
    vector<int> a(n);
    for (int& x : a) cin >> x;

    int levels = 1;
    while ((1 << levels) <= n) ++levels;
    vector<vector<int>> st(levels, vector<int>(n));
    st[0] = a;
    for (int p = 1; p < levels; ++p)
        for (int i = 0; i + (1 << p) <= n; ++i)
            st[p][i] = min(st[p - 1][i], st[p - 1][i + (1 << (p - 1))]);

    int p = 0;
    while ((1 << (p + 1)) <= window) ++p;
    for (int l = 0; l + window <= n; ++l) {
        int r = l + window - 1;
        cout << min(st[p][l], st[p][r - (1 << p) + 1]) << '\n';
    }
}
