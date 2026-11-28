#include <algorithm>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s, good;
    int k;
    cin >> s >> good >> k;
    int n = static_cast<int>(s.size());
    vector<int> order(n), rank(n), next_rank(n);
    iota(order.begin(), order.end(), 0);
    for (int i = 0; i < n; ++i) rank[i] = s[i];
    for (int len = 1; len < n; len *= 2) {
        auto key = [&](int i) { return pair<int,int>(rank[i], i + len < n ? rank[i + len] : -1); };
        sort(order.begin(), order.end(), [&](int i, int j) { return key(i) < key(j); });
        next_rank[order[0]] = 0;
        for (int i = 1; i < n; ++i)
            next_rank[order[i]] = next_rank[order[i - 1]] + (key(order[i - 1]) != key(order[i]));
        rank.swap(next_rank);
        if (rank[order.back()] == n - 1) break;
    }
    // Для строки из одного символа исходный порядок уже верен.
    vector<int> allowed(n);
    for (int i = 0; i < n; ++i) {
        int bad = 0;
        for (int j = i; j < n; ++j) {
            bad += (good[s[j] - 'a'] == '0');
            if (bad > k) break;
            ++allowed[i];
        }
    }
    long long answer = 0;
    for (int z = 0; z < n; ++z) {
        int lcp = 0;
        if (z > 0) {
            int i = order[z - 1], j = order[z];
            while (i + lcp < n && j + lcp < n && s[i + lcp] == s[j + lcp]) ++lcp;
        }
        answer += max(0, allowed[order[z]] - lcp);
    }
    cout << answer << '\n';
}
