#include <bits/stdc++.h>
using namespace std;

int n,a[15],kq[15],dem=0;
bool kt(int i,int j){
    for (int k=1;k<i;k++){
        if (a[k]==j||abs(a[k]-j)==abs(k-i))
            return false;
    }
    return true;
}
void quaylui(int i){
    if (i>n){
        dem++;
        if (dem==1){
            for (int j=1;j<=n;j++)
                kq[j]=a[j];
        }
        return;
    }
    for (int j=1;j<=n;j++) {
        if (kt(i,j)) {
            a[i]=j;
            quaylui(i+1);
        }
    }
}
int main() {
    cin>>n;
    quaylui(1);
    cout<<dem<<'\n';
    if (dem==0)
        cout<<-1;
    else{
        for (int i=1;i<=n;i++)
            cout<<kq[i]<<" ";
    }
    return 0;
}