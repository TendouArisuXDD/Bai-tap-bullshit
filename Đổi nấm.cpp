#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    int dem=0,cuong=0;
    while(n>0){
        n--;
        dem++;
        cuong++;
        if(cuong>=k){
            cuong-=k;
            n++;
        }
    }
    cout<<dem;
}