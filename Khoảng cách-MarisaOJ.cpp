#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    double ans = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
    cout << fixed << setprecision(2) << ans;
    return 0;
}