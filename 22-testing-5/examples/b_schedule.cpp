#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;
    int cnt[2] = {0, 0};
    for (char c : s) ++cnt[c - '0'];
    int need[2] = {0, 0};
    for (char c : t) ++need[c - '0'];

    if (need[0] > cnt[0] || need[1] > cnt[1]) {
        cout << string(cnt[0], '0') + string(cnt[1], '1') << '\n';
        return 0;
    }

    vector<int> pi(t.size());
    for (int i = 1; i < static_cast<int>(t.size()); ++i) {
        int j = pi[i - 1];
        while (j > 0 && t[i] != t[j]) j = pi[j - 1];
        if (t[i] == t[j]) ++j;
        pi[i] = j;
    }
    int border = pi.back();
    string add = t.substr(border);
    int cost[2] = {0, 0};
    for (char c : add) ++cost[c - '0'];

    string answer = t;
    cnt[0] -= need[0];
    cnt[1] -= need[1];
    while (cnt[0] >= cost[0] && cnt[1] >= cost[1]) {
        answer += add;
        cnt[0] -= cost[0];
        cnt[1] -= cost[1];
    }
    answer += string(cnt[0], '0') + string(cnt[1], '1');
    cout << answer << '\n';
}
