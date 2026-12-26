#include <bits/stdc++.h>
using namespace std;

struct Query {
    string type;
    int a, b;
};

struct BIT {
    int n;
    vector<long long> bit;
    BIT(int n = 0) : n(n), bit(n + 1, 0) {}
    void add(int idx, long long val) {
        for (; idx <= n; idx += idx & -idx) bit[idx] += val;
    }
    long long sum(int idx) const {
        long long res = 0;
        for (; idx > 0; idx -= idx & -idx) res += bit[idx];
        return res;
    }
    long long range_sum(int l, int r) const {
        if (l > r) return 0;
        return sum(r) - sum(l - 1);
    }
};

struct DSU {
    vector<int> parent;
    DSU(int n = 0) : parent(n + 1) {
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        parent[b] = a;
        return true;
    }
};

const int LOG = 18;
int n;
vector<vector<int>> adj;
vector<int> tin, tout, depth;
vector<vector<int>> up;
int timer = 0;

void dfs(int u, int p) {
    tin[u] = ++timer;
    up[u][0] = p;
    for (int i = 1; i < LOG; i++) {
        up[u][i] = up[up[u][i - 1]][i - 1];
    }
    for (int v : adj[u]) {
        if (v == p) continue;
        depth[v] = depth[u] + 1;
        dfs(v, u);
    }
    tout[u] = timer;
}

int lca(int u, int v) {
    if (depth[u] < depth[v]) swap(u, v);
    for (int i = LOG - 1; i >= 0; i--) {
        if (depth[u] - (1 << i) >= depth[v]) u = up[u][i];
    }
    if (u == v) return u;
    for (int i = LOG - 1; i >= 0; i--) {
        if (up[u][i] != up[v][i]) {
            u = up[u][i];
            v = up[v][i];
        }
    }
    return up[u][0];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin>>n;
    vector<long long> penguins(n + 1);
    for (int i = 1; i <= n; i++) cin >> penguins[i];

    int q;
    cin >> q;
    vector<Query> queries(q);

    DSU dsu_check(n);
    adj.assign(n + 1, {});
    vector<int> bridge_ok(q, 0);

    for (int i = 0; i < q; i++) {
        cin >> queries[i].type >> queries[i].a >> queries[i].b;
        if (queries[i].type == "bridge") {
            int a = queries[i].a, b = queries[i].b;
            if (dsu_check.unite(a, b)) {
                adj[a].push_back(b);
                adj[b].push_back(a);
                bridge_ok[i] = 1;
            }
        }
    }

    tin.assign(n + 1, 0);
    tout.assign(n + 1, 0);
    depth.assign(n + 1, 0);
    up.assign(n + 1, vector<int>(LOG, 0));

    for (int i = 1; i <= n; i++) {
        if (!tin[i]) {
            up[i][0] = i;
            dfs(i, i);
        }
    }
    BIT bit(n);
    auto add_subtree = [&](int u, long long delta) {
        bit.add(tin[u], delta);
        bit.add(tout[u] + 1, -delta);
    };

    for (int i = 1; i <= n; i++) {
        add_subtree(i, penguins[i]);
    }

    DSU dsu_sim(n);
    for (int i = 0; i < q; i++) {
        const auto& qu = queries[i];
        if (qu.type == "bridge") {
            if (bridge_ok[i]) {
                dsu_sim.unite(qu.a, qu.b);
                cout << "yes\n";
            } else {
                cout << "no\n";
            }
        } else if (qu.type == "penguins") {
            long long delta = qu.b - penguins[qu.a];
            penguins[qu.a] = qu.b;
            add_subtree(qu.a, delta);
        } else { // excursion
            int a = qu.a, b = qu.b;
            if (dsu_sim.find(a) != dsu_sim.find(b)) {
                cout << "impossible\n";
            } else {
                int w = lca(a, b);
                int pw = (up[w][0] == w ? 0 : up[w][0]);
                long long ans = bit.sum(tin[a]) + bit.sum(tin[b])
                              - 2 * bit.sum(tin[w]) + penguins[w];
                cout << ans << '\n';
            }
        }
    }

    return 0;
}