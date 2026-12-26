#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;
    cin>>n;
    if (n < 0) n = -n;
    int tong = 0;
    while (n > 0) {
        tong += n % 10;
        n /= 10;
    }
    cout << tong;
    return 0;
}