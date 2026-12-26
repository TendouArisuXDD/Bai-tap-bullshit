#include <bits/stdc++.h>
using namespace std;

const int mod = 1000000007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, x;
    cin >> n >> x;
    vector<int> c(n);
    for (int i = 0; i < n; i++) {
        cin >> c[i];
    }
    vector<int> dp(x + 1, 0);
    dp[0] = 1;
    for (int sum = 1; sum <= x; sum++) {
        long long cur = 0;
        for (int coin : c) {
            if (sum >= coin) {
                cur += dp[sum - coin];
            }
        }
        dp[sum] = cur % mod;
    }
    cout << dp[x];
    return 0;
}