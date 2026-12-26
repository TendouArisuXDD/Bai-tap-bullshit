#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    vector<long long> f(500001, 0);
    long long pref = 0;
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
        long long dp = (1 + pref - f[a[i]]) % MOD;
        if (dp < 0) dp += MOD;

        pref = (pref + dp) % MOD;
        f[a[i]] = (f[a[i]] + dp) % MOD;
    }
    cout << pref % MOD;
    return 0;
}