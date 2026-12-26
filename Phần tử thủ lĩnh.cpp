#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a[105];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int dem = 0;
    int mx = a[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] > mx) {
            dem++;
        }
        mx = max(mx, a[i]);
    }
    cout << dem;
    return 0;
}