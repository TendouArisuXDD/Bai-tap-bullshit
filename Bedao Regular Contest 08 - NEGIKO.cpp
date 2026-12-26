#include <bits/stdc++.h>
using namespace std;

static const long long MOD = 1000000009LL;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> A(n), B(m);
    int MX = 200000;
    vector<int> ca(MX + 1, 0), cb(MX + 1, 0);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
        ca[A[i]]++;
    }
    for (int i = 0; i < m; i++) {
        cin >> B[i];
        cb[B[i]]++;
    }
    vector<vector<long long>> C(1001, vector<long long>(k + 1, 0));
    for (int i = 0; i <= 1000; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= min(i, k); j++) {
            if (j == i)
                C[i][j] = 1;
            else
                C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % MOD;
        }
    }
    vector<int> vals;
    for (int v = 1; v <= MX; v++) {
        if (ca[v] || cb[v]) vals.push_back(v);
    }
    vector<vector<long long>> dp(k + 1, vector<long long>(k + 1, 0));
    dp[0][0] = 1;
    for (int v : vals) {
        vector<vector<long long>> ndp(k + 1, vector<long long>(k + 1, 0));
        int Acnt = ca[v];
        int Bcnt = cb[v];
        for (int a = 0; a <= k; a++) {
            for (int d = 0; d <= k; d++) {
                long long cur = dp[a][d];
                for (int x = 0; x <= min(Bcnt, k); x++) {
                    if (a + d + x > k) break;
                    long long waysB = C[Bcnt][x];
                    for (int y = 0; y <= min({Acnt, k - a, d}); y++) {
                        int na = a + y;
                        int nd = d + x - y;
                        if (nd > k) continue;
                        long long waysA = C[Acnt][y];
                        ndp[na][nd] =
                            (ndp[na][nd] + cur * waysA % MOD * waysB) % MOD;
                    }
                }
            }
        }

        dp.swap(ndp);
    }
    cout << dp[k][0] % MOD;
    return 0;
}