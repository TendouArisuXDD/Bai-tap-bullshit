#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    while (q--) {
        long long x;
        cin >> x;
        int pos = lower_bound(a.begin(), a.end(), x) - a.begin() + 1;
        cout << pos << '\n';
    }
    return 0;
}