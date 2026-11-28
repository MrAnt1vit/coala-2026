#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n, m;
    string p;
    cin >> n >> m >> p;
    int len = static_cast<int>(p.size());
    vector<int> pos(m);
    for (int &x : pos) { cin >> x; --x; }

    vector<int> pi(len);
    for (int i = 1; i < len; ++i) {
        int j = pi[i - 1];
        while (j && p[i] != p[j]) j = pi[j - 1];
        if (p[i] == p[j]) ++j;
        pi[i] = j;
    }
    vector<char> border(len);
    int x = pi[len - 1];
    while (x) { border[x] = 1; x = pi[x - 1]; }
    for (int i = 1; i < m; ++i) {
        int shift = pos[i] - pos[i - 1];
        if (shift < len && !border[len - shift]) {
            cout << 0 << '\n';
            return 0;
        }
    }

    long long free_positions = n;
    int covered_until = 0; // Следующая ещё не занятая позиция, нулевая индексация.
    for (int start : pos) {
        int end = start + len;
        free_positions -= end - max(start, covered_until);
        covered_until = end;
    }
    const long long mod = 1000000007;
    long long answer = 1, base = 26;
    while (free_positions) {
        if (free_positions & 1) answer = answer * base % mod;
        base = base * base % mod;
        free_positions >>= 1;
    }
    cout << answer << '\n';
}
