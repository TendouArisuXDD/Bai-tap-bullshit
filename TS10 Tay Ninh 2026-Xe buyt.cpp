#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long q;
    cin >> q;
    while (q--) {
        long long m, t;
        cin >> m >> t;
        long long ans = (m - 1) / t;
        cout << ans << "\n";
    }
    
    return 0;
}