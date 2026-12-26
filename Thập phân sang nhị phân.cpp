#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; 
    cin>>n;
    string t, sodu="01";
    while (n>0){
        t=sodu[n%2]+t;
        n/=2;
    }
    cout<<t;
    return 0;
}