#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    long long n;
    cin >> n;
    long long x = sqrt(n);
    if (x * x == n)
        cout << "YES";
    else
        cout << "NO";
}