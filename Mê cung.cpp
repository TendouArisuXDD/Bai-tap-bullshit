#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long m;
    int n;
    cin >> n >> m;
    vector<long long> f(n + 3, 0);
    f[0] = 1;
    for (int i = 1; i <= n; i++) {
        f[i] = f[i - 1];
        if (i >= 2) f[i] += f[i - 2];
        if (i >= 3) f[i] += f[i - 3];
    }
    cout << min(m, f[n]);
    return 0;
}