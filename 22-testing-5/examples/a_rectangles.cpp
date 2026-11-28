#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int lx = -1000000001, ly = -1000000001;
    int rx = 1000000001, ry = 1000000001;
    while (n--) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        lx = max(lx, x1);
        ly = max(ly, y1);
        rx = min(rx, x2);
        ry = min(ry, y2);
    }
    if (lx <= rx && ly <= ry) cout << lx << ' ' << ly << ' ' << rx << ' ' << ry << '\n';
    else cout << -1 << '\n';
}
