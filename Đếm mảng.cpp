#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;
long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp >>= 1;
    }
    return res;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n, M, K;
    cin>>n>>M>>K;
    if (K > n) {
        cout << 0 << '\n';
        return 0;
    }
    long long total = power(M, n);
    if (K == 1) {
        cout << total << '\n';
        return 0;
    }
    long long m_mod = M % MOD;
    long long m1_mod = (M - 1 + MOD) % MOD;
    vector<long long> f(n + 1, 0), S(n + 1, 0);
    for (long long i = 1; i <= n; ++i) {
        if (i < K) {
            f[i] = (m_mod + m1_mod * S[i - 1]) % MOD;
        } else {
            long long sum_prev = (S[i - 1] - S[i - K] + MOD) % MOD;
            f[i] = (m1_mod * sum_prev) % MOD;
        }
        S[i] = (S[i - 1] + f[i]) % MOD;
    }
    long long ans = (total - f[n] + MOD) % MOD;
    cout << ans;
    return 0;
}