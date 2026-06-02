#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
#define all(x) x.begin(), x.end()
#define eb emplace_back
const int MAX_C = 1e9, MAX_N = 1e6, MAX_T = 1e4;
 
set<pair<int, int>> edges;

inline bool check(int v, int u) {
    return edges.find({v, u}) == edges.end() && edges.find({u, v}) == edges.end();
}

void gen_tree(int n) {
    vector<int> p(n);
    iota(all(p), 1);
    shuffle(all(p));
    for (int i = 1; i < n; i++) {
        int j = rnd.next(0, i - 1);
        int v = p[j], u = p[i];
        edges.insert({v, u});
    }
}

vector<pair<int, int>> gen_test(int n, int m) {
    vector<pair<int, int>> res;
    res.eb(n, m);
    gen_tree(n);
    while ((int) edges.size() < m) {
        int v = rnd.next(1, n),
        u = rnd.next(1, n);
        if (v == u)
            continue;
        if (!check(v, u))
            continue;
        edges.insert({v, u});
    }
    for (auto it : edges)
        res.eb(it);
    edges.clear();
    return res;
}
 
int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
    int ln = atoi(argv[1]), rn = atoi(argv[2]);
    vector<vector<pair<int, int>>> args;
    int sum_n = 0, sum_m = 0;
    while (args.size() < MAX_T) {
        int n = rnd.next(ln, rn), m = rnd.next(max(ln, n - 1), rn);
        if (sum_n + n > MAX_N || sum_m + m > MAX_N)
            break;
        sum_n += n;
        sum_m += m;
        args.eb(gen_test(n, m));
    }
    cout << args.size() << endl;
    for (auto &vec : args) {
        vec[0].first++, vec[0].second++;
        for (auto [x, y] : vec) {
            cout << x - 1 << " " << y - 1 << endl;
        }
    }
}
