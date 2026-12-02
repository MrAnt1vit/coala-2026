#include <algorithm>
#include <iostream>
#include <string>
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
    int n, m, k;
    cin >> n >> m >> k;
    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y; // К концу прямого процесса все эти рёбра удалены.
    }

    vector<string> command(k);
    vector<int> xx(k), yy(k);
    for (int i = 0; i < k; ++i) {
        cin >> command[i] >> xx[i] >> yy[i];
        --xx[i];
        --yy[i];
    }

    pred.resize(n);
    sz.assign(n, 1);
    for (int i = 0; i < n; ++i) pred[i] = i;

    vector<string> ans;
    for (int i = k - 1; i >= 0; --i) {
        if (command[i] == "cut") {
            unite(xx[i], yy[i]);
        } else {
            ans.push_back(get(xx[i]) == get(yy[i]) ? "YES" : "NO");
        }
    }
    reverse(ans.begin(), ans.end());
    for (const string& answer : ans) cout << answer << '\n';
}
