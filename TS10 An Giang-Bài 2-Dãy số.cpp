#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,tong=0,dem=0;
    cin>>n;
    vector<long long> a(n);
    for(long long i=0;i<n;i++){
        cin>>a[i];
        if(a[i]%2==0) dem+=1;
        tong+=a[i];
    }
    cout<<dem<<"\n";
    cout<<tong;
    return 0;
}