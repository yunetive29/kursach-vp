#include "bits/stdc++.h"
using namespace std;
 
#define int long long
#define all(x) x.begin(), x.end()
#define fi first
#define se second
#define upb upper_bound
#define lwb lower_bound

vector<vector<pair<int, int>>> g;
vector<bool> used;
vector<int> siz;
vector<int> d;
vector<int> mx;

void Assign(int n) {
    g.assign(n + 1, {});
    used.assign(n + 1, false);
    siz.assign(n + 1, 0);
    d.assign(n + 1, 0);
    mx.assign(n + 1, 0);
}

bool check(int p, int to) {
    return p == to || used[to];
}

void culc_size(int v, int p = -1) {
    siz[v] = 1;
    for (auto [to, w] : g[v]) {
        if (check(p, to))
            continue;
        culc_size(to, v);
        siz[v] += siz[to];
    }
}

int get_cnd(int v, int n, int p = -1) {
    int maxi = 0, j = 0;
    for (auto [to, w] : g[v]) {
        if (check(p, to))
            continue;
        if (siz[to] > maxi) {
            maxi = siz[to];
            j = to;
        }
    }
    if (maxi <= n / 2)
        return v;
    return get_cnd(j, n, v);
}

void get_data(int v, int p, vector<int> &vals) {
    vals.push_back(d[v]);
    for (auto [to, w] : g[v]) {
        if (check(p, to)) {
            continue;
        }
        mx[to] = max(mx[v], w);
        d[to] = d[v] + w;
        get_data(to, v, vals);
    }
}

vector<int> prefs(vector<int> &a) {
    int n = (int) a.size();
    vector<int> pref(n + 1);
    for (int i = 1; i <= n; i++) {
        pref[i] = a[i - 1] + pref[i - 1];
    }
    return pref;
}

int calcer(int v, int p, vector<int> &dists, vector<int> &pref, vector<int> &sub_dists, vector<int> &sub_pref) {
    int val = 2 * mx[v] - d[v];
    int i = upb(all(dists), val) - dists.begin();
    int j = upb(all(sub_dists), val) - sub_dists.begin();
    int res = 0;
    res += (i - j) * val;
    res -= (pref[i] - sub_pref[j]);
    for (auto [to, w] : g[v]) {
        if (check(p, to)) {
            continue;
        }
        res += calcer(to, v, dists, pref, sub_dists, sub_pref);
    }
    return res;
}

int decomp(int v, int n) {
    culc_size(v);
    v = get_cnd(v, n);
    d[v] = 0;
    mx[v] = 0;
    vector<int> dists;
    get_data(v, v, dists);
    sort(all(dists));
    auto pref = prefs(dists);
    used[v] = true;
    int res = 0;
    for (auto [to, w] : g[v]) {
        if (used[to]) {
            continue;
        }
        vector<int> sub_dists;
        get_data(to, v, sub_dists);
        sort(all(sub_dists));
        auto sub_pref = prefs(sub_dists);
        res += calcer(to, v, dists, pref, sub_dists, sub_pref);
    }
    for (auto [to, w] : g[v]) {
        if (used[to]) {
            continue;
        }
        res += decomp(to, siz[to]);
    }
    return res;
}

void solve() {
    int n;
    cin >> n;
    Assign(n);
    for (int i = 0; i < n - 1; i++) {
        int v, u, w;
        cin >> v >> u >> w;
        g[v].push_back({u, w});
        g[u].push_back({v, w});
    }
    int ans = decomp(1, n);
    cout << ans << endl;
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
