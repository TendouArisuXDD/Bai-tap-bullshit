#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1005];
    int tong = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        tong += a[i];
    }
    int x, y;
    cin >> x >> y;
    if (x > y) {
        swap(x, y);
    }
    int s = 0;
    for (int i = x; i < y; i++) {
        s += a[i];
    }
    cout << min(s, tong - s);
    return 0;
}