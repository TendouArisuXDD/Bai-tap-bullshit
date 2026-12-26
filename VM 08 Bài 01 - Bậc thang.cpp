#include <bits/stdc++.h>
using namespace std;

const int MOD = 14062008;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin>>n>>k

    vector<uint8_t> broken(n + 1, 0);
    for (int i = 0; i < k; ++i) {
        int x;
        cin >> x;
        if (1 <= x && x <= n) broken[x] = 1;
    }

    vector<int> f(n + 1, 0);
    f[1] = 1;

    for (int i = 2; i <= n; ++i) {
        if (broken[i]) continue;
        f[i] = (f[i - 1] + f[i - 2]) % MOD;
    }
    cout << f[n] << '\n';
    return 0;
}