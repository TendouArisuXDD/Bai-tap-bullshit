#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long a,b,k,dem=0;
    cin>>a>>b>>k;
    if(a<=k)
        for(int i=k;i<=b;i++){
            if(i%k==0){
                dem+=1;
            }
        }
    else{
        for(int i=a;i<=b;i++){
            if(i%k==0){
                dem+=1;
            }
        }
    }
    cout<<dem;
    return 0;
}