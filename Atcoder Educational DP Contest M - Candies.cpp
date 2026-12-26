#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,k;
    cin>>n>>k;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    vector<int> dp(k + 1, 0), ndp(k + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        vector<int> pre(k + 1);
        pre[0] = dp[0];
        for (int j = 1; j <= k; j++) {
            pre[j] = pre[j - 1] + dp[j];
            if (pre[j] >= mod) pre[j] -= mod;
        }
        for (int j = 0; j <= k; j++) {
            int l = j - a[i];
            long long kq = pre[j];~
            if (l > 0) {
                kq -= pre[l - 1];
            }
            kq %= mod;
            if (kq < 0) kq += mod;
            ndp[j] = kq;
        }
        dp.swap(ndp);
    }
    cout << dp[k];
    return 0;
}