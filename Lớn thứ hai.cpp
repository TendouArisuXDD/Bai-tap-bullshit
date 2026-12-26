#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n, mx = LLONG_MIN, mx2 = LLONG_MIN;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > mx) {
            mx2 = mx;
            mx = a[i];
        }
        else if (a[i] > mx2) {
            mx2 = a[i];
        }
    }
    cout << mx2;
    return 0;
}