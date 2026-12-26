#include <bits/stdc++.h>
using namespace std;

const int MOD = 1000000007;
const long long INV2 = (MOD + 1) / 2;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    long long total = 1LL * n * (n + 1) / 2;
    if (total % 2 != 0) {
        cout << 0 << '\n';
        return 0;
    }
    int target = static_cast<int>(total / 2);
    vector<int> dp(target + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int s = target; s >= i; --s) {
            int val = dp[s] + dp[s - i];
            if (val >= MOD) val -= MOD;
            dp[s] = val;
        }
    }
    long long ans = (1LL * dp[target] * INV2) % MOD;
    cout << ans;
    return 0;
}