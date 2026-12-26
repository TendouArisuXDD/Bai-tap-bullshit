#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<int> W, V;

    for (int i = 0; i < N; i++) {
        int w, v, a;
        cin >> w >> v >> a;

        int k = 1;
        while (a > 0) {
            int take = min(k, a);

            W.push_back(w * take);
            V.push_back(v * take);

            a -= take;
            k <<= 1;
        }
    }

    vector<long long> dp(M + 1, 0);

    for (int i = 0; i < (int)W.size(); i++) {
        for (int j = M; j >= W[i]; j--) {
            dp[j] = max(dp[j], dp[j - W[i]] + V[i]);
        }
    }

    cout << *max_element(dp.begin(), dp.end());
    return 0;
}