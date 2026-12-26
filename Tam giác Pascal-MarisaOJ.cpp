#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    long long a[55][55];
    for(int i=0;i<n;i++){
        a[i][0]=1;
        a[i][i]=1;
        for (int j = 1; j < i; j++) {
            a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
        }
    }
    for (int i=0;i<n;i++) {
        for (int j=0;j<=i;j++) {
            if (j>0) cout << ' ';
            cout<<a[i][j];
        }
        cout<<'\n';
    }
    return 0;
}