#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    string s;
    cin>>n>>s;

    vector<int> pi(n, 0);
    for (int i = 1; i < n; i++) {
        int j = pi[i - 1];
        while (j > 0 && s[i] != s[j]) {
            j = pi[j - 1];
        }
        if (s[i] == s[j]) j++;
        pi[i] = j;
    }

    vector<long long> cnt(n + 1, 0);
    for (int i = 0; i < n; i++) {
        cnt[pi[i]]++;
    }
    for (int i = n - 1; i > 0; i--) {
        cnt[pi[i - 1]] += cnt[i];
    }
    for (int i = 1; i <= n; i++) {
        cnt[i]++;
    }

    vector<int> borders;
    for (int len = pi[n - 1]; len > 0; len = pi[len - 1]) {
        borders.push_back(len);
    }
    borders.push_back(n);
    sort(borders.begin(), borders.end());

    cout << borders.size() << '\n';
    for (int len : borders) {
        cout << len << ' ' << cnt[len] << '\n';
    }

    return 0;
}