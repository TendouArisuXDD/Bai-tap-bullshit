#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    cout.tie(NULL);
    long long s;
    cin>>s;
    long long h=s/3600;
    long long m=(s%3600)/60;
    long long sec=s%60;
    cout<<h<<" "<<m<<" "<<sec;
    return 0;
}