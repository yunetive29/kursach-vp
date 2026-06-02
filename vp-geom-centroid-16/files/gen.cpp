#include "bits/stdc++.h"
#include "testlib.h"
using namespace std;

const int MAXN = 200'000;
const int MAXW = 10'000'000;

struct disjoin_set_union {
    int components;
    std::vector<int> f;
 
    disjoin_set_union(int n = 0) : components(n), f(n, -1) {}
 
    int size() const {
        return (int) f.size();
    }
 
    void set_default() {
        components = size();
        std::fill(f.begin(), f.end(), -1);
    }
 
    int root(int v) {
        return f[v] < 0 ? v : f[v] = root(f[v]);
    }
 
    bool unite(int v, int u) {
        v = root(v);
        u = root(u);
        if (v == u)
            return false;
 
        if (f[v] > f[u])
            std::swap(v, u);
 
        f[v] += f[u];
        f[u] = v;
        components--;
        return true;
    }
 
    bool connected(int v, int u) {
        return root(v) == root(u);
    }
};

struct TestCase {
    int n;
    vector<pair<int, int>> edges;
    vector<int> w;
    
    
    void Shuffle() {
        vector<int> order(n);
        iota(order.begin(), order.end(), 0);
        shuffle(order.begin(), order.end());
        for (auto &[u, v]: edges) {
            u = order[u - 1] + 1;
            v = order[v - 1] + 1;
        }
        shuffle(edges.begin(), edges.end());
        shuffle(w.begin(), w.end());
    }
    
    void Print() {
        cout << n << "\n";
        for (int i = 0; i < n - 1; i++) {
            cout << edges[i].first << " " << edges[i].second << " " << w[i] << "\n";
        }
    }
};
 
void bamboo(TestCase &test) {
    for (int i = 1; i < test.n; ++i) {
        test.edges.emplace_back(i, i + 1);
    }
}
 
void star(TestCase &test) {
    for (int i = 2; i <= test.n; ++i) {
        test.edges.emplace_back(1, i);
    }
}

void twin_stars(TestCase &test) {
    int path_length = rnd.next(max(1, min(10, test.n / 3)), test.n / 2);
    int F = 1;
    int S = 1 + path_length;
    for (int i = F; i < S; ++i) {
        test.edges.emplace_back(i, i + 1);
    }
    for (int i = S + 1; i <= test.n; ++i) {
        if (rnd.next(0, 1)) {
            test.edges.emplace_back(S, i);
        } else {
            test.edges.emplace_back(F, i);
        }
    }
}

void random_parent(TestCase &test) {
    int left = opt<int>("left", test.n);
    for (int i = 2; i <= test.n; ++i) {
        test.edges.emplace_back(rnd.next(max(i - left, 1), i - 1), i);
    }
}

 
void random_connected(TestCase &test) {
    disjoin_set_union dsu(test.n);
    while (dsu.components != 1) {
        int u = rnd.next(1, test.n);
        int v = rnd.next(1, test.n);
        if (dsu.unite(u - 1, v - 1)) {
            test.edges.emplace_back(u, v);
        }
    }
}

void prufer_decode(TestCase &test) {
    int n = test.n;
    vector<int> prufer_code(n - 2);
    for (int i = 0; i < n - 2; ++i) {
        prufer_code[i] = rnd.next(0, n - 1);
    }
    vector<int> degree(n, 1);
    for (int i = 0; i < n - 2; ++i)
        ++degree[prufer_code[i]];
 
    set<int> leaves;
    for (int i = 0; i < n; ++i)
        if (degree[i] == 1)
            leaves.insert(i);
 
    for (int i = 0; i < n - 2; ++i) {
        int leaf = *leaves.begin();
        leaves.erase(leaves.begin());
 
        int v = prufer_code[i];
        test.edges.emplace_back(leaf + 1, v + 1);
        if (--degree[v] == 1)
            leaves.insert(v);
    }
    test.edges.emplace_back((*leaves.begin()) + 1, (*--leaves.end()) + 1);
}

const int M = 7;
const string modes[M] = {"bamboo", "star", "twin_stars", "random_parent", "random_connected", "prufer_decode",
                             "random"};
 

int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);
    string mode = opt<string>("mode", "random");
    int min_n = opt<int>("min_n", 1);
    int max_n = opt<int>("max_n", MAXN);
    int min_w = opt<int>("min_w", 1);
    int max_w = opt<int>("max_w", MAXW);
    int equal_w = opt<int>("equal", 0);
    TestCase test;
    test.n = rnd.next(min_n, max_n);
    vector<function<void(TestCase&)>> gens = {
        bamboo,
        star,
        twin_stars,
        random_parent,
        random_connected,
        prufer_decode
    };
    gens.push_back(gens[rnd.next(0, 5)]);
    for (int i = 0; i < M; i++) {
        if (mode == modes[i]) {
            gens[i](test);
            break;
        }
    }
    test.w.assign(test.n - 1, 0);
    if (equal_w) {
        int w = rnd.next(min_w, max_w);
        min_w = w;
        max_w = w;
    }
    for (int i = 0; i < test.n - 1; i++) {
        test.w[i] = rnd.next(min_w, max_w);
    }
    if (mode != modes[0]) {
        test.Shuffle();
    }
    test.Print();
}
