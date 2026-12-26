#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;
    long long a = n;
    long long tmp = llabs(n);
    long long tong = 0;
    while (tmp > 0) {
        tong += tmp % 10;
        tmp /= 10;
    }
    if (tong == 0) cout << "NO";
    else if (a % tong == 0) cout << "YES";
    else cout << "NO";
    return 0;
}