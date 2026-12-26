#include <bits/stdc++.h>
using namespace std;

const long long mod = 1000000007;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,k;
    cin>>n>>k;
    vector<long long> dp(n + 1, 1), ndp(n + 1);
    for (int len = 2; len <= k; len++) {
        fill(ndp.begin(), ndp.end(), 0);
        for (int x = 1; x <= n; x++) {
            for (int y = x; y <= n; y += x) {
                ndp[y] += dp[x];
                if (ndp[y] >= mod) ndp[y] %= mod;
            }
        }
        dp.swap(ndp);
    }
    long long ans=0;
    for (int x = 1; x <= n; x++) {
        ans=(ans+dp[x]) % mod;
    }
    cout<<ans % mod;
    return 0;
}