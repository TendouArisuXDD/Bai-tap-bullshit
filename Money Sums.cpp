#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> a(n);
    int sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
    }
    vector<bool> dp(sum + 1, false);
    dp[0] = true;
    for (int x : a) {
        for (int s = sum - x; s >= 0; s--) {
            if (dp[s]) dp[s + x] = true;
        }
    }
    vector<int> ans;
    for (int s = 1; s <= sum; s++) {
        if (dp[s]) ans.push_back(s);
    }
    cout << ans.size() << '\n';
    for (int x : ans) {
        cout << x << ' ';
    }
}