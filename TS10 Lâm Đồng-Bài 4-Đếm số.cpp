#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("CAU4.INP", "r", stdin);
    freopen("CAU4.OUT", "w", stdout);

    int n, m;
    cin >> n >> m;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());
    a.erase(unique(a.begin(), a.end()), a.end());

    for (int j = 0; j < m; j++) {
        long long b;
        cin >> b;
        long long cnt_less = lower_bound(a.begin(), a.end(), b) - a.begin();
        long long ans = (b - 1) - cnt_less;
        cout << ans << '\n';
    }

    return 0;
}