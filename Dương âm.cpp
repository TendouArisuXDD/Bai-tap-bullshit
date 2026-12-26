#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> neg, pos;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if (x < 0) neg.push_back(x);
        else pos.push_back(x);
    }
    vector<int> ans;
    ans.reserve(n);
    int i = 0, j = 0;
    bool turn_neg = true;
    while (i < (int)neg.size() && j < (int)pos.size()) {
        if (turn_neg) ans.push_back(neg[i++]);
        else ans.push_back(pos[j++]);
        turn_neg = !turn_neg;
    }
    while (i < (int)neg.size()) ans.push_back(neg[i++]);
    while (j < (int)pos.size()) ans.push_back(pos[j++]);
    for (int k = 0; k < n; ++k) {
        if (k) cout << ' ';
        cout << ans[k];
    }
    cout << '\n';
    return 0;
}