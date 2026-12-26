#include <bits/stdc++.h>
using namespace std;

long long a[155];
int dp[155][4005];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin>>n>>k;
    memset(dp, -1, sizeof(dp));
    dp[0][0] = 0;
    int sum5 = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        int x = 0, y = 0;
        long long t = a[i];
        while (t % 2 == 0) {
            x++; 
            t /= 2;
        }
        while (t % 5 == 0) {
            y++;
            t /= 5;
        } 
        sum5 += y;
        for (int j = min(i, k); j >= 1; j--) {
            for (int s = sum5; s >= y; s--) {
                if (dp[j-1][s-y] != -1) {
                    dp[j][s] = max(dp[j][s],dp[j-1][s-y] + x);
                }
            } 
        }
    }
    int ans = 0;
    for (int s = 0; s <= sum5; s++) {
        if (dp[k][s] != -1) {
            ans = max(ans, min(s, dp[k][s]));
        }
    }
    cout << ans;
    return 0;
}