#include <bits/stdc++.h>
using namespace std;

struct Pixel {
    int r, g, b;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, m;
    cin >> n >> m;
    vector<vector<Pixel>> a(n, vector<Pixel>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j].r >> a[i][j].g >> a[i][j].b;
        }
    }
    for (int i = 0; i < n; i += 2) {
        for (int j = 0; j < m; j += 2) {
            int sr = 0, sg = 0, sb = 0;

            sr += a[i][j].r;
            sr += a[i][j + 1].r;
            sr += a[i + 1][j].r;
            sr += a[i + 1][j + 1].r;

            sg += a[i][j].g;
            sg += a[i][j + 1].g;
            sg += a[i + 1][j].g;
            sg += a[i + 1][j + 1].g;

            sb += a[i][j].b;
            sb += a[i][j + 1].b;
            sb += a[i + 1][j].b;
            sb += a[i + 1][j + 1].b;

            cout << (int)round(sr / 4.0) << ' '
                 << (int)round(sg / 4.0) << ' '
                 << (int)round(sb / 4.0);
            if (j + 2 < m) cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}