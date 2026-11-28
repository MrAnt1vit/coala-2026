#include <iostream>
#include <vector>
using namespace std;

vector<int> tree;
void build(int v, int l, int r, const vector<int>& a) {
    if (r - l == 1) { tree[v] = (a[l] == 0); return; }
    int m = (l + r) / 2;
    build(v * 2, l, m, a);
    build(v * 2 + 1, m, r, a);
    tree[v] = tree[v * 2] + tree[v * 2 + 1];
}
void update(int v, int l, int r, int i, int x) {
    if (r - l == 1) { tree[v] = (x == 0); return; }
    int m = (l + r) / 2;
    if (i < m) update(v * 2, l, m, i, x);
    else update(v * 2 + 1, m, r, i, x);
    tree[v] = tree[v * 2] + tree[v * 2 + 1];
}
int count(int v, int l, int r, int ql, int qr) {
    if (r <= ql || qr <= l) return 0;
    if (ql <= l && r <= qr) return tree[v];
    int m = (l + r) / 2;
    return count(v * 2, l, m, ql, qr) + count(v * 2 + 1, m, r, ql, qr);
}
int kth(int v, int l, int r, int k) {
    if (k > tree[v]) return -1;
    if (r - l == 1) return l;
    int m = (l + r) / 2;
    if (k <= tree[v * 2]) return kth(v * 2, l, m, k);
    return kth(v * 2 + 1, m, r, k - tree[v * 2]);
}
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    tree.resize(4 * n + 4);
    build(1, 0, n, a);
    int q;
    cin >> q;
    while (q--) {
        char op;
        cin >> op;
        if (op == 'u') {
            int i, x;
            cin >> i >> x;
            update(1, 0, n, i - 1, x);
        } else {
            int l, r, k;
            cin >> l >> r >> k;
            int before = count(1, 0, n, 0, l - 1);
            int index = kth(1, 0, n, before + k);
            cout << (index == -1 || index >= r ? -1 : index + 1) << ' ';
        }
    }
    cout << '\n';
}
