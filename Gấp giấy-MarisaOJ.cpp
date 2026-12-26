#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    cin >> n;
    long long day = 1;
    int lan = 0;
    while(day < n){
        day *= 2;
        lan++;
    }
    cout << lan;
    return 0;
}