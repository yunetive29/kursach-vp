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

vector<input_case> inp;
 
void gen_test(int n) {
    vector<int> p(n);
    iota(all(p), 1);
    shuffle(all(p));
    vector<pair<int, int>> edges;
    for (int i = 1; i < n; i++) {
        int j = rnd.next(0, i - 1);
        edges.eb(p[j], p[i]);
    }
    inp.push_back({n, n - 1, edges});
}

int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
    int ln = atoi(argv[1]), rn = atoi(argv[2]);
    int sum = 0;
    while (inp.size() < MAX_T) {
        int n = rnd.next(ln, rn);
        if (sum + n > N)
            break;
        sum += n;
        gen_test(n);
    }
    cout << inp.size() << endl;
    for (auto it : inp) {
        cout << it.n << " " << it.m << endl;
        for (int i = 0; i < it.m; i++) {
            cout << it.edges[i].first - 1 << " " << it.edges[i].second - 1 << endl;
        }
    }
}
