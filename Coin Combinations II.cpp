#include <bits/stdc++.h>
using namespace std;

const int MOD = 1000000007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, x;
    cin>>n>>x;
    vector<int> c(n);
    for (int i = 0; i < n; ++i) cin >> c[i];
    vector<int> dp(x + 1, 0);
    dp[0] = 1;
    for (int coin : c) {
        for (int s = coin; s <= x; ++s) {
            int val = dp[s] + dp[s - coin];
            if (val >= MOD) val -= MOD;
            dp[s] = val;
        }
    }
    cout << dp[x] << '\n';
    return 0;
}