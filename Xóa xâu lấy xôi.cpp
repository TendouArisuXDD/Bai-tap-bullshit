#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long M;
    cin>>M;
    string s;
    while (cin >> s) {
        int n = (int)s.size();
        vector<vector<long long>> dp(n, vector<long long>(n, 0));
        for (int i = 0; i < n; i++)
            dp[i][i] = 1 % M;
        for (int len = 2; len <= n; len++) {
            for (int i = 0; i + len - 1 < n; i++) {
                int j = i + len - 1;
                if (s[i] == s[j]) {
                    long long a = dp[i + 1][j];
                    long long b = dp[i][j - 1];
                    dp[i][j] = (a + b + 1) % M;
                } else {
                    long long a = dp[i + 1][j];
                    long long b = dp[i][j - 1];
                    long long c = (i + 1 <= j - 1 ? dp[i + 1][j - 1] : 0);

                    dp[i][j] = (a + b - c) % M;
                    if (dp[i][j] < 0) dp[i][j] += M;
                }
            }
        }
        long long ans;
        if (n == 0) ans = 1 % M;
        else ans = (dp[0][n - 1] + 1) % M;
        cout << ans % M << '\n';
    }

    return 0;
}