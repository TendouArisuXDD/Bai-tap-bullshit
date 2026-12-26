#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        string s;
        cin>> s;
        int n=s.size();
        vector<int> pref2(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pref2[i + 1] = pref2[i] + (s[i] == '2');
        }
        vector<int> suf13(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) {
            suf13[i] = suf13[i + 1] +
                       (s[i] == '1' || s[i] == '3');
        }
        int best = 0;
        for (int cut = 0; cut <= n; cut++) {
            best = max(best, pref2[cut] + suf13[cut]);
        }
        cout << n - best << '\n';
    }
    return 0;
}