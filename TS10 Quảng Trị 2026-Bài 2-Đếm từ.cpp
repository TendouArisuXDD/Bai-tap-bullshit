#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    getline(cin, s);
    stringstream ss(s);
    unordered_map<string, int> cnt;
    string word;
    int ans = 0;
    while (ss >> word) {
        ans = max(ans, ++cnt[word]);
    }
    cout << ans;
    return 0;
}