#include <cstdint>
#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

struct Key {
    int length, h1, h2;
    bool operator==(const Key& other) const {
        return length == other.length && h1 == other.h1 && h2 == other.h2;
    }
};
struct KeyHash {
    size_t operator()(const Key& x) const {
        uint64_t packed = (uint64_t(uint32_t(x.h1)) << 32) | uint32_t(x.h2);
        return size_t(packed ^ (uint64_t(x.length) * 0x9e3779b97f4a7c15ULL));
    }
};

int main() {
    string s, good;
    int k;
    cin >> s >> good >> k;
    const long long mod1 = 1000000007, mod2 = 1000000009;
    const long long base = 911382323;
    unordered_set<Key, KeyHash> seen;
    int n = static_cast<int>(s.size());
    seen.reserve(n * (n + 1) / 2);
    for (int start = 0; start < n; ++start) {
        long long h1 = 0, h2 = 0;
        int bad = 0;
        for (int end = start; end < n; ++end) {
            bad += (good[s[end] - 'a'] == '0');
            if (bad > k) break;
            int code = s[end] - 'a' + 1;
            h1 = (h1 * base + code) % mod1;
            h2 = (h2 * base + code) % mod2;
            seen.insert({end - start + 1, int(h1), int(h2)});
        }
    }
    cout << seen.size() << '\n';
}
