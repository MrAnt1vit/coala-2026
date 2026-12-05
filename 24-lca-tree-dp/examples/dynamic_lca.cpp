#include <iostream>
#include <string>
#include <vector>

using namespace std;

constexpr int MAX_N = 500001;
constexpr int LOG = 21;
vector<int> depth(MAX_N);
vector<vector<int>> bin_up(MAX_N, vector<int>(LOG));

int climb(int v, int steps) {
    for (int power = LOG - 1; power >= 0; --power) {
        if (steps >= (1 << power)) {
            v = bin_up[v][power];
            steps -= 1 << power;
        }
    }
    return v;
}

int lca(int x, int y) {
    if (depth[x] > depth[y]) x = climb(x, depth[x] - depth[y]);
    if (depth[y] > depth[x]) y = climb(y, depth[y] - depth[x]);
    if (x == y) return x;
    for (int power = LOG - 1; power >= 0; --power) {
        if (bin_up[x][power] != bin_up[y][power]) {
            x = bin_up[x][power];
            y = bin_up[y][power];
        }
    }
    return bin_up[x][0];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;
    while (q--) {
        string command;
        int a, b;
        cin >> command >> a >> b;
        --a;
        --b;
        if (command == "GET") {
            cout << lca(a, b) + 1 << '\n';
        } else {
            depth[b] = depth[a] + 1;
            bin_up[b][0] = a;
            for (int power = 1; power < LOG; ++power) {
                int middle = bin_up[b][power - 1];
                bin_up[b][power] = bin_up[middle][power - 1];
            }
        }
    }
}
