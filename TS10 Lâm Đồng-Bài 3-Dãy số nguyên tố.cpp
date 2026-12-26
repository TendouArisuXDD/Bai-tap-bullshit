#include <bits/stdc++.h>
using namespace std;

const int MAXA = 10000000;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("CAU3.INP", "r", stdin);
    freopen("CAU3.OUT", "w", stdout);

    int n;
    cin>>n;

    vector<bool> is_prime(MAXA + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; 1LL * i * i <= MAXA; i++) {
        if (is_prime[i]) {
            for (long long j = 1LL * i * i; j <= MAXA; j += i) {
                is_prime[(size_t)j] = false;
            }
        }
    }
    vector<int> ans;
    ans.reserve(n);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x >= 2 && x <= MAXA && is_prime[x]) {
            ans.push_back(x);
        }
    }
    sort(ans.begin(), ans.end());

    for (size_t i = 0; i < ans.size(); i++) {
        if (i > 0) cout << ' ';
        cout << ans[i];
    }
    cout << '\n';

    return 0;
}