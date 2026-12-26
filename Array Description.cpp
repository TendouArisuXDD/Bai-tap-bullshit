#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m;
    cin >> n >> m;
    vector<int> x(n + 1);
    for (int i = 1; i <= n; i++) cin >> x[i];
    vector<int> dp(m + 2, 0), ndp(m + 2, 0);
    if (x[1] == 0) {
        for (int v = 1; v <= m; v++)
            dp[v] = 1;
    } else {
        dp[x[1]] = 1;
    }
    for (int i = 2; i <= n; i++) {
        fill(ndp.begin(), ndp.end(), 0);
        if (x[i] == 0) {
            for (int v = 1; v <= m; v++) {
                long long cur = 0;
                cur += dp[v - 1];
                cur += dp[v];
                cur += dp[v + 1];
                ndp[v] = cur % MOD;
            }
        } else {
            int v = x[i];
            long long cur = 0;
            cur += dp[v - 1];
            cur += dp[v];
            cur += dp[v + 1];
            ndp[v] = cur % MOD;
        }
        dp.swap(ndp);
    }
    long long ans = 0;
    if (x[n] == 0) {
        for (int v = 1; v <= m; v++)
            ans = (ans + dp[v]) % MOD;
    } else {
        ans = dp[x[n]];
    }
    cout << ans % MOD;
    return 0;
}