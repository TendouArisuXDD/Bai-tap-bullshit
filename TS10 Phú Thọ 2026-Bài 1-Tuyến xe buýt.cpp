#include <bits/stdc++.h>
using namespace std;

int main() {
    long long x, y, z;
    cin >> x >> y >> z;
    cout << max({x*y, y*z, z*x});
    return 0;
}