#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct Node { int mx = 0, cnt = 0; };

Node join(Node a, Node b) {
    if (a.mx > b.mx) return a;
    if (a.mx < b.mx) return b;
    return {a.mx, a.cnt + b.cnt};
}

vector<Node> tree;
vector<int> a;
void build(int v, int l, int r) {
    if (r - l == 1) { tree[v] = {a[l], 1}; return; }
    int m = (l + r) / 2;
    build(2 * v, l, m);
    build(2 * v + 1, m, r);
    tree[v] = join(tree[2 * v], tree[2 * v + 1]);
}
Node get(int v, int l, int r, int ql, int qr) {
    if (r <= ql || qr <= l) return {};
    if (ql <= l && r <= qr) return tree[v];
    int m = (l + r) / 2;
    return join(get(2 * v, l, m, ql, qr), get(2 * v + 1, m, r, ql, qr));
}
int main() {
    int n;
    cin >> n;
    a.resize(n);
    for (int &x : a) cin >> x;
    tree.resize(4 * n + 4);
    build(1, 0, n);
    int q;
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        Node answer = get(1, 0, n, l - 1, r);
        cout << answer.mx << ' ' << answer.cnt << '\n';
    }
}
