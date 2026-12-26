#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1005];
    int dem = 0, mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > 0) {
            dem++;
        }
        else {
            dem = 0;
        }
        mx = max(mx, dem);
    }
    cout << mx;
    return 0;
}