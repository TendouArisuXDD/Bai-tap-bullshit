#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<double> p(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> p[i];
    }
    vector<double> dp(n + 1, 0.0), ndp(n + 1, 0.0);
    dp[0] = 1.0;
    for (int i = 1; i <= n; i++) {
        fill(ndp.begin(), ndp.end(), 0.0);

        for (int j = 0; j <= i - 1; j++) {
            ndp[j] += dp[j] * (1.0 - p[i]);
            ndp[j + 1] += dp[j] * p[i];
        }
        dp.swap(ndp);
    }
    double ans = 0.0;
    for (int j = n / 2 + 1; j <= n; j++) {
        ans += dp[j];
    }
    cout<<fixed<<setprecision(10)<<ans;
    return 0;
}