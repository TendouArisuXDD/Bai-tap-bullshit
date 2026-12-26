#include<bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        long long odd = 0;
        long long e0 = 0, e1 = 0;

        unordered_map<long long, int> cnt;
        int mxFreq = 0;

        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;

            mxFreq = max(mxFreq, ++cnt[x]);

            if (x & 1) {
                odd++;
            } else {
                long long m = (x - 2) / 2;
                if (m & 1) e1++;
                else e0++;
            }
        }

        cout << max({(long long)mxFreq, odd, e0, e1}) << '\n';
    }

    return 0;
}