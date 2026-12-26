#include <bits/stdc++.h>
using namespace std;

long long cnt[14][10];
long long dp[100005];

long long n,m;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    cin>>n>>m;
    for (int i=0;i<n;i++){
        int w,v;
        cin>>w>>v;
        cnt[w][v]++;
    }
    vector<pair<int,int>> items;
    for (int w=1;w<=10;w++) {
        for (int v=1;v<=10;v++){
            int c=cnt[w][v];
            if (c==0) continue;
            int p=1;
            while(c>=p){
                items.push_back({w*p,v*p});
                c-=p;
                p*=2;
            }
            if(c>0){
                items.push_back({w*c,v*c});
            }
        }
    }
    for (auto item:items){
        int w=item.first;
        int v=item.second;
        for(int j=m;j>=w;j--){
            dp[j]=max(dp[j],dp[j-w]+v);
        }
    }
    cout<<dp[m];
    return 0;
}