#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, w;
    cin >> n >> w;
    vector<long long> a(n), b(w);
    for (auto &x : a) cin >> x;
    for (auto &x : b) cin >> x;
    if (w > n) { cout << 0 << '\n'; return 0; }
    if (w == 1) { cout << n << '\n'; return 0; }
    vector<long long> pattern(w - 1), text(n - 1);
    for (int i = 1; i < w; ++i) pattern[i - 1] = b[i] - b[i - 1];
    for (int i = 1; i < n; ++i) text[i - 1] = a[i] - a[i - 1];
    vector<int> pi(pattern.size());
    for (int i = 1; i < static_cast<int>(pattern.size()); ++i) {
        int j = pi[i - 1];
        while (j && pattern[i] != pattern[j]) j = pi[j - 1];
        if (pattern[i] == pattern[j]) ++j;
        pi[i] = j;
    }
    int j = 0, answer = 0;
    for (long long x : text) {
        while (j && x != pattern[j]) j = pi[j - 1];
        if (x == pattern[j]) ++j;
        if (j == static_cast<int>(pattern.size())) {
            ++answer;
            j = pi[j - 1];
        }
    }
    cout << answer << '\n';
}
