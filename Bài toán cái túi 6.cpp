#include <bits/stdc++.h>
using namespace std;

const int mod=998244353;
const int n=5005;
int dp[n];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int q,k;
    cin>>q>>k;
    dp[0]=1;
    while(q--){
        char c;
        int x;
        cin >> c >> x;
        if(c=='+'){
            for(int j=k;j>=x;j--){
                dp[j]=(dp[j]+dp[j-x])%mod;
            }
        } 
        else{
            for(int j=x;j<=k;j++) {
                dp[j]=(dp[j]-dp[j-x]+mod)%mod;
            }
        }
        cout<<dp[k]<<'\n';
    }
    return 0;
}