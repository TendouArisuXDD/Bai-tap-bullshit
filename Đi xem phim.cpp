#include <bits/stdc++.h>
using namespace std;
const int N = 22;
int a[N];
int valI[N];
int c, n, res = 0;
void backtrack(int u){
   if (u > n) {
       int s = 0;
       for (int i = 1 ; i <= n; i++) if (valI[i]) s += a[i];
       if (s <= c) res = max(res,s);
       return ;
   }
   for (int i=0;i<=1;i++) {
       valI[u] = i;
       backtrack(u + 1);
   }
}
int main() {
   cin>>c>>n;
   for(int i=1;i<=n;i++) cin>>a[i];
   backtrack(1);
   cout<<res;
}