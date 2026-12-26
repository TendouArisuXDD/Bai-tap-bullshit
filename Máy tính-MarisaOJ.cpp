#include <bits/stdc++.h>
using namespace std;
int main()
{
    double a, b;
    char op;
    cin >> a >> op >> b;
    cout << fixed << setprecision(3);
    if (op == '+')
        cout << a + b;
    else if (op == '-')
        cout << a - b;
    else if (op == '*')
        cout << a * b;
    else if (op=='/'){
        if (b==0)
            cout << "ze";
        else
            cout << a/b;
    }
    else
        cout << "ze";
    return 0;
}