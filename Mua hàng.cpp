#include <bits/stdc++.h>
using namespace std;

struct Item {
    long long cost;
    long long cnt;
};

struct State {
    long long sum;
    int idx;
    long long used;
    bool operator>(const State& other) const {
        return sum > other.sum;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long k;
    cin>>n>k;

    vector<Item> items(n);
    for (int i = 0; i < n; i++) {
        cin >> items[i].cost >> items[i].cnt;
    }

    sort(items.begin(), items.end(), [](const Item& x, const Item& y) {
        return x.cost < y.cost;
    });

    vector<long long> cap(n);
    for (int i = 0; i < n; i++) {
        cap[i] = min(items[i].cnt, k);
    }
    priority_queue<State, vector<State>, greater<State>> pq;
    if (k == 1) {
        cout << 0 << '\n';
        return 0;
    }

    if (n > 0 && cap[0] > 0) {
        pq.push({items[0].cost, 0, 1});
    }
    long long popped = 1;
    long long ans = 0;
    while (!pq.empty() && popped < k) {
        State cur = pq.top();
        pq.pop();
        popped++;
        ans = cur.sum;
        if (cur.used < cap[cur.idx]) {
            pq.push({cur.sum + items[cur.idx].cost, cur.idx, cur.used + 1});
        }
        if (cur.idx + 1 < n && cap[cur.idx + 1] > 0) {
            pq.push({cur.sum + items[cur.idx + 1].cost, cur.idx + 1, 1});
            if (cur.used == 1) {
                pq.push({cur.sum - items[cur.idx].cost + items[cur.idx + 1].cost, cur.idx + 1, 1});
            }
        }
    }

    cout << ans << '\n';
    return 0;
}