#include<bits/stdc++.h>
using namespace std;

int main(){
    long long a,b;
    cin>>a>>b;
    long long n=a+b;
    long long kq=0;
    while(n>0){
        kq=kq*10+n%10;
        n=n/10;
    }
    cout<<kq;
}
