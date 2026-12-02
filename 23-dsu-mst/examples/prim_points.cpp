#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>
#include <utility>
#include <vector>

using namespace std;

double dist(pair<int, int> a, pair<int, int> b) {
    long long dx = static_cast<long long>(a.first) - b.first;
    long long dy = static_cast<long long>(a.second) - b.second;
    return sqrt(static_cast<double>(dx * dx + dy * dy));
}

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> points(n);
    for (auto& point : points) cin >> point.first >> point.second;

    vector<bool> used(n, false);
    vector<double> min_edge(n, numeric_limits<double>::infinity());
    min_edge[0] = 0;
    double result = 0;

    for (int step = 0; step < n; ++step) {
        int v = -1;
        for (int i = 0; i < n; ++i) {
            if (!used[i] && (v == -1 || min_edge[i] < min_edge[v])) v = i;
        }
        used[v] = true;
        result += min_edge[v];

        for (int i = 0; i < n; ++i) {
            if (!used[i]) {
                double w = dist(points[v], points[i]);
                if (w < min_edge[i]) min_edge[i] = w;
            }
        }
    }
    cout << fixed << setprecision(10) << result << '\n';
}
