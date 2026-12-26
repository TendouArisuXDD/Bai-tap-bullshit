#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;
int addmod(int a, int b) {
    a += b;
    if (a >= MOD) a -= MOD;
    return a;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m;
    cin >> n >> m;
    vector<string> s(n + 1);
    s[0] = "";
    for (int i = 1; i <= n; i++) {
        string t;
        cin >> t;
        s[i] = " " + t;
    }
    if (s[1][1] != s[n][m]) {
        cout << 0;
        return 0;
    }
    int K = (n + m - 2) / 2;
    vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));
    vector<vector<int>> ndp(n + 2, vector<int>(n + 2, 0));
    dp[1][n] = 1;
    for (int step = 0; step < K; step++) {
        for (int i = 1; i <= n; i++)
            fill(ndp[i].begin(), ndp[i].end(), 0);
        for (int x1 = 1; x1 <= n; x1++) {
            int y1 = step + 2 - x1;
            if (y1 < 1 || y1 > m) continue;
            for (int x2 = 1; x2 <= n; x2++) {
                int y2 = n + m - step - x2;
                if (y2 < 1 || y2 > m) continue;
                int cur = dp[x1][x2];
                vector<pair<int,int>> A = {
                    {x1 + 1, y1},
                    {x1, y1 + 1}
                };
                vector<pair<int,int>> B = {
                    {x2 - 1, y2},
                    {x2, y2 - 1}
                };
                for (auto [nx1, ny1] : A) {
                    if (nx1 < 1 || nx1 > n || ny1 < 1 || ny1 > m)
                        continue;
                    for (auto [nx2, ny2] : B) {
                        if (nx2 < 1 || nx2 > n || ny2 < 1 || ny2 > m)
                            continue;
                        if (s[nx1][ny1] != s[nx2][ny2])
                            continue;
                        ndp[nx1][nx2] =
                            addmod(ndp[nx1][nx2], cur);
                    }
                }
            }
        }
        dp.swap(ndp);
    }
    long long ans = 0;
    for (int x1 = 1; x1 <= n; x1++) {
        int y1 = K + 2 - x1;
        if (y1 < 1 || y1 > m) continue;
        for (int x2 = 1; x2 <= n; x2++) {
            int y2 = n + m - K - x2;
            if (y2 < 1 || y2 > m) continue;
            int cur = dp[x1][x2];
            int dist = abs(x1 - x2) + abs(y1 - y2);
            if ((n + m - 1) % 2) {
                if (dist == 0)
                    ans = (ans + cur) % MOD;
            } else {
                if (dist == 1)
                    ans = (ans + cur) % MOD;
            }
        }
    }
    cout << ans % MOD;
}