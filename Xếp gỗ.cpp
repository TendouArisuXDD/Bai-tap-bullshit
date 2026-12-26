#include <bits/stdc++.h>
using namespace std;

const int MOD = 1000000007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k;
    cin >> n >> k;
    vector<int> a(k);
    for (int i = 0; i < k; i++) cin >> a[i];
    vector<int> dp(n + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        long long cur = 0;
        for (int a : a) {
            if (i >= a) {
                cur += dp[i - a];
            }
        }
        dp[i] = cur % MOD;
    }
    cout << dp[n] % MOD;
    return 0;
}