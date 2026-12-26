#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double r,pi=3.14;
    cin>>r;
    double cv=2*pi*r,dt=pi*r*r;
    cout<<fixed<<setprecision(3)<<cv<<" "<<dt;
    return 0;
}