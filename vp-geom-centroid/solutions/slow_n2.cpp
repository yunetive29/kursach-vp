#include "bits/stdc++.h"
using namespace std;
 
#define int long long
#define all(x) x.begin(), x.end()
#define fi first
#define se second

int dfs(int v, int p, int s, int m, vector<vector<pair<int, int>>> &g) {
    int res = max(0ll, 2 * m - s);
    for (auto [to, w] : g[v]) {
        if (to == p) {
            continue;
        }
        res += dfs(to, v, s + w, max(m, w), g);
    }
    return res;
}

void solve() {
    int n;
    cin >> n;
    vector<vector<pair<int, int>>> g(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int v, u, w;
        cin >> v >> u >> w;
        g[v].push_back({u, w});
        g[u].push_back({v, w});
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        ans += dfs(i, i, 0, 0, g);
    }
    cout << ans / 2;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T = 1;
    //cin >> T;
    while (T--) {
        solve();
    }
}
