#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    int n = s.size();
    vector<vector<long long>> C(n + 1, vector<long long>(n + 1, 0));
    for (int i = 0; i <= n; i++) {
        C[i][0] = C[i][i] = 1;
        for (int j = 1; j < i; j++) {
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % MOD;
        }
    }
    vector<vector<long long>> dp(n, vector<long long>(n, 0));
    for (int len = 2; len <= n; len += 2) {
        for (int l = 0; l + len - 1 < n; l++) {
            int r = l + len - 1;
            long long cur = 0;
            for (int k = l + 1; k <= r; k += 2) {
                if (s[l] != s[k]) continue;
                long long left =(k == l + 1) ? 1 : dp[l + 1][k - 1];
                long long right =(k == r) ? 1 : dp[k + 1][r];
                int A = (k - l - 1) / 2;
                int B = (r - k) / 2;
                long long ways =C[A + B + 1][A + 1];
                cur = (cur + left * right % MOD * ways) % MOD;
            }
            dp[l][r] = cur;
        }
    }
    cout<<(n % 2 ? 0 : dp[0][n - 1]);
}