#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    cout.tie(NULL);
    long long x, y;
    cin >> x >> y;
    long long ans=(y/7)*5;
    long long rem=y%7;
    for (int i=0;i<rem;i++){
        long long day=(x-2+i)%7+2;
        if (day>=2&&day<=6)ans++;
    }
    cout<<ans;
    return 0;
}