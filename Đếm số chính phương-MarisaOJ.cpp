#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    long long n,dem;
    cin>>n;
    for(int i=1;i<=n;i++){
        long long x = sqrt(i);
        if (x*x == i)
            dem++;
    }
    cout<<dem;
}