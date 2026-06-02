#include "bits/stdc++.h"
#include "testlib.h"
#include "limits.h"
using namespace std;

void dfs(int v, vector<vector<pair<int, int>>> &g, vector<bool> &used) {
    used[v] = true;
    for (auto [to, w] : g[v]) {
        if (used[to]) {
            continue;
        }
        dfs(to, g, used);
    }
}
 
int main(int argc, char* argv[]) {
    registerValidation(argc, argv);
    
    int group = 0;
    if (validator.group() == "") {
        group = 5; // это полная группа, все тесты должны укладываться в эти ограничения
    } else {
        group = stoi(validator.group());
    }
    
    const auto limits = LIMITS[group];
    
    setTestCase(1);
    
    int n = inf.readInt(limits.min_n, limits.max_n, "n");
    inf.readEoln();
    vector<vector<pair<int, int>>> g(n + 1);
    set<int> dif_w;
    vector<pair<int, int>> edges;
    for (int i = 0; i < n - 1; i++) {
        int v = inf.readInt(1, n, "v");
        inf.readSpace();
        int u = inf.readInt(1, n, "u");
        inf.readSpace();
        int w = inf.readInt(limits.min_w, limits.max_w, "w_i");
        inf.readEoln();
        g[v].emplace_back(u, w);
        g[u].emplace_back(v, w);
        dif_w.insert(w);
        edges.push_back({v, u});
    }
    
    vector<bool> used(n + 1);
    dfs(1, g, used);
    for (int i = 1; i <= n; i++) {
        ensuref(used[i], "the tree is not connected");
    }
    
    if (limits.eq_w) {
        ensuref(dif_w.size() == 1, "there are at least two different w_i");
    }
    
    if (limits.bamboo) {
        for (int i = 0; i < n - 1; i++) {
            ensuref(edges[i].first == i + 1 && edges[i].second == i + 2, "the tree is not a bamboo");
        }
    }
    
    inf.readEof();
}
