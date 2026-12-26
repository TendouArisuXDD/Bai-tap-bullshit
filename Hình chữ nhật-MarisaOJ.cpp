#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long a,b,c;
    cin>>a>>b>>c;
    if(a==b) cout<<c;
    else if(a==c) cout<<b;
    else if(b==c) cout<<a;
    return 0;
}