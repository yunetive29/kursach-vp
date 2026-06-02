#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

#define all(x) x.begin(), x.end()
#define eb emplace_back

const int MAXN = 1'000'000;

struct dsu {
    vector<int> r, p;
    int cnt;

    void init(int n) {
        r.assign(n + 1, 1);
        p.resize(n + 1);
        iota(all(p), 0);
        cnt = n;
    }

    int get(int v) {
        if (v == p[v])
            return v;
        return p[v] = get(p[v]);
    }

    void merge(int a, int b) {
        a = get(a);
        b = get(b);
        if (a == b)
            return;
        cnt--;
        if (r[a] < r[b])
            swap(a, b);
        r[a] += r[b];
        p[b] = a;
    }
};

int main(int argc, char** argv) {
    registerValidation(argc, argv);
    int n = inf.readInt(2, MAXN, "~n~");
    inf.readSpace();
    int m = inf.readInt(1, MAXN, "~m~");
    inf.readEoln();
    
    dsu dsu;
    dsu.init(n);
    for (int i = 0; i < m; i++) {
        int v = inf.readInt(0, n - 1, "~v_i~");
        inf.readSpace();
        int u = inf.readInt(0, n - 1, "~u_i~");
        inf.readEoln();
        ensuref(v != u, "the graph has a loop");
        dsu.merge(v, u);
    }
    ensuref(dsu.cnt == 1, "the graph is not connected");
    inf.readEof();
}

