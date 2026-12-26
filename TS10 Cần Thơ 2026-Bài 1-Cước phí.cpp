#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("CUOCPHI.INP", "r", stdin);
    freopen("CUOCPHI.OUT", "w", stdout);
    long long d, t, tong = 0;
    cin >> d >> t;
    if (d <= 5)
        tong = d * 6000;
    else
        tong=30000+ (d-5) *5000;
    if (t==1)
        tong-=2000;

    cout << tong;
    return 0;
}