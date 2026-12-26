#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    long long w;
    cin>>n>>w;
    vector<pair<int, int>> a(n);
    int sumV=0;
    for(int i=0;i<n;i++) {
        int w,v;
        cin>>w>>v;
        a[i]={w,v};
        sumV+=v;
    }
    const long long inf=1e18;
    vector<long long> dp(sumV+1,inf);
    dp[0]=0;
    for(auto [w,v]:a){
        for(int j=sumV;j>=v;j--){
            dp[j]=min(dp[j],dp[j-v]+w);~~
        }
    }
    int ans=0;
    for (int j=sumV;j>=0;j--){
        if(dp[j]<=w){
            ans=j;
            break;
        }
    }
    cout<<ans;
    return 0;
}