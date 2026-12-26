#include <bits/stdc++.h>
using namespace std;

const long long mod = 1000000007;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k;
    cin >> n >> k;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    vector<long long> dp(n + 1), pre(n + 1);
    vector<int> cnt(k + 1, 0);
    dp[0] = 1;
    pre[0] = 1;
    int L = 1;
    int distinct = 0;
    for (int r = 1; r <= n; r++) {
        if (++cnt[a[r]] == 1) distinct++;
        while (distinct == k && cnt[a[L]] > 1) {
            cnt[a[L]]--;
            L++;
        }
        if (distinct == k) {
            dp[r] = pre[L - 1];
        }
        pre[r] = (pre[r - 1] + dp[r]) % mod;
    }
    cout << dp[n] % mod;
    return 0;
}