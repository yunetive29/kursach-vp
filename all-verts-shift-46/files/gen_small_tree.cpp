#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
#define all(x) x.begin(), x.end()
#define eb emplace_back
const int MAX_C = 1e9, N = 1e6, MAX_T = 48843, M = 1e6;

struct input_case {
    int n, m;
    vector<pair<int, int>> edges;
};


struct dsu {
    int n, sz;
    vector<int> r, p;
    
    void init(int n) {
        r.assign(n + 1, 1);
        p.resize(n + 1);
        iota(all(p), 0);
        sz = n;
    }

    int get(int v) {
        if (v == p[v])
            return v;
        return p[v] = get(p[v]);
    }

    void merge(int a, int b) {
        a = get(a), b = get(b);
        if (a == b)
            return;
        sz--;
        if (r[a] < r[b])
            swap(a, b);
        r[a] += r[b];
        p[b] = a;
    }
};

vector<input_case> inp;

void gen(int n) {
    vector<pair<int, int>> edges;
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            edges.push_back({i, j});
        }
    }
    int m = (int) edges.size();
    for (int mask = 0; mask < (1 << m); mask++) {
        int cnt = __builtin_popcount(mask);
        if (cnt != n - 1)
            continue;
        vector<pair<int, int>> cur_edges;
        dsu dsu;
        dsu.init(n);
        for (int j = 0; j < m; j++) {
            if (((1 << j) & mask) == 0)
                continue;
            dsu.merge(edges[j].first, edges[j].second);
            cur_edges.eb(edges[j]);
        }
        if (dsu.sz == 1)
            inp.push_back({n, (int) cur_edges.size(), cur_edges});
        if (inp.size() == MAX_T)
            return;
    }
}

int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
    for (int n = 7;; n++) {
        gen(n);
        if (inp.size() == MAX_T)
            break;
    }
    cout << inp.size() << endl;
    for (auto it : inp) {
        int n = it.n, m = it.m;
        cout << n << " " << m << endl;
        for (int i = 0; i < m; i++) {
            cout << it.edges[i].first - 1 << " " << it.edges[i].second - 1 << endl;
        }
    }
}

