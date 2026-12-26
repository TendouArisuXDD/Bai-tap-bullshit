#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    if (a == 0 && b == 0){
        cout << "INFINITE SOLUTIONS";
    }
    else if (a == 0){
        cout << "NO SOLUTION";
    }
    else if ((-b) % a == 0){
        cout << (-b) / a;
    }
    else{
        cout << "NO SOLUTION";
    }
    return 0;
}