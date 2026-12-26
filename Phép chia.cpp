#include <bits/stdc++.h>
using namespace std;

int main() {
    long long a,b,k;
    cin>>a>>b>>k;
    long long r=a%b;
    int digit=0;
    for (long long i=0;i<k;++i) {
        r*=10;
        digit=r/b;
        r%=b;
    }
    cout<<digit;
    return 0;
}