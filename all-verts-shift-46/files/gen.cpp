#include "bits/stdc++.h"
#include "testlib.h"
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long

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

const int MAX_N = 1'000'000;

struct TestCase {
    int n;
    int m;
    vector<pair<int, int>> edges;
    set<pair<int, int>> edge_set;
    
    void Print() {
        cout << n << " " << m << '\n';
        for (int i = 0; i < m; i++) {
            cout << edges[i].first << " " << edges[i].second << '\n';
        }
    }
    
    void Shuffle() {
        shuffle(all(edges));
    }
    
    bool Add_Edge(int v, int u) {
        if (v == u) {
            return false;
        }
        if (edge_set.find({v, u}) != edge_set.end()) {
            return false;
        }
        edge_set.insert({v, u});
        edge_set.insert({u, v});
        edges.push_back({v, u});
        return true;
    }
};

void bamboo(TestCase &test) {
    for (int i = 1; i < test.n; ++i) {
        test.Add_Edge(i - 1, i);
    }
}
 
void star(TestCase &test) {
    for (int i = 2; i <= test.n; ++i) {
        test.Add_Edge(0, i - 1);
    }
}
 
void twin_stars(TestCase &test) {
    int path_length = rnd.next(max(1ll, min(10ll, test.n / 3)), test.n / 2);
    int F = 1;
    int S = 1 + path_length;
    for (int i = F; i < S; ++i) {
        test.Add_Edge(i - 1, i);
    }
    for (int i = S + 1; i <= test.n; ++i) {
        if (rnd.next(0, 1)) {
            test.Add_Edge(S - 1, i - 1);
        } else {
            test.Add_Edge(F - 1, i - 1);
        }
    }
}
 
void random_parent(TestCase &test) {
    int left = opt<int>("left", test.n);
    for (int i = 2; i <= test.n; ++i) {
        test.Add_Edge(rnd.next(max(i - left, 1ll), i - 1) - 1, i - 1);
    }
}
 
 
void random_connected(TestCase &test) {
    disjoin_set_union dsu(test.n);
    while (dsu.components != 1) {
        int u = rnd.next(1ll, test.n);
        int v = rnd.next(1ll, test.n);
        if (dsu.unite(u - 1, v - 1)) {
            test.Add_Edge(u - 1, v - 1);
        }
    }
}
 
void prufer_decode(TestCase &test) {
    int n = test.n;
    vector<int> prufer_code(n - 2);
    for (int i = 0; i < n - 2; ++i) {
        prufer_code[i] = rnd.next(0ll, n - 1);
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
        test.Add_Edge(leaf, v);
        if (--degree[v] == 1)
            leaves.insert(v);
    }
    test.Add_Edge((*leaves.begin()), (*--leaves.end()));
}
 
const int TREE_MODES_CNT = 7;
const string tree_modes[TREE_MODES_CNT] = {"bamboo", "star", "twin_stars", "random_parent", "random_connected", "prufer_decode", "random"};

void gen_tree(TestCase& test_case) {
    vector<function<void(TestCase&)>> gens = {
            bamboo,
            star,
            twin_stars,
            random_parent,
            random_connected,
            prufer_decode
    };
    vector<int> probs = {1, 1, 2, 5, 5, 2};
    int sum = 0;
    for (auto it : probs) {
        sum += it;
    }
    int val = rnd.next(1ll, sum);
    for (int i = 0; i < (int) probs.size(); i++){
        if (val <= probs[i]) {
            gens[i](test_case);
            break;
        }
        val -= probs[i];
    }
}

void add_rnd_edges(TestCase& test_case) {
    int n = test_case.n;
    while ((int) test_case.edges.size() != test_case.m) {
        int v = rnd.next(0ll, n - 1);
        int u = rnd.next(0ll, n - 1);
        test_case.Add_Edge(v, u);
    }
}

void gen_cycle(TestCase& test_case) {
    int n = test_case.n;
    test_case.m = n;
    vector<int> p(n);
    iota(all(p), 0);
    shuffle(all(p));
    for (int i = 0; i < n; i++) {
        int v = p[i];
        int u = p[(i + 1) % n];
        test_case.Add_Edge(v, u);
    }
}

void gen_bamboo(TestCase& test_case) {
    int n = test_case.n;
    test_case.m = n - 1;
    vector<int> p(n);
    iota(all(p), 0);
    shuffle(all(p));
    for (int i = 0; i < n - 1; i++) {
        int v = p[i];
        int u = p[i + 1];
        test_case.Add_Edge(v, u);
    }
}

void gen_specific(TestCase& test_case) {
    if (rnd.next(0, 1) == 0) {
        gen_cycle(test_case);
    } else {
        gen_bamboo(test_case);
    }
}

void gen_default(TestCase& test_case) {
    gen_tree(test_case);
    add_rnd_edges(test_case);
}

const int MODES_CNT = 4;
const string modes[MODES_CNT] = {"specific", "tree", "default", "random"};

 
signed main(int argc, char** argv) {
    registerGen(argc, argv, 1);
    TestCase test_case;
    
    int min_n = opt<int>("min_n", 1);
    int max_n = opt<int>("max_n", MAX_N);
    int min_m = opt<int>("min_m", 0);
    int max_m = opt<int>("max_m", MAX_N);
    
    int n = rnd.next(min_n, max_n);
    
    min_m = max(min_m, n - 1);
    max_m = min(max_m, n * (n - 1) / 2);
    
    int m = rnd.next(min_m, max_m);
    
    string mode = opt<string>("mode", "random");
    if (mode == "tree") {
        m = n - 1;
    }

    test_case.n = n;
    test_case.m = m;
    
    vector<function<void(TestCase&)>> gens = {
        gen_specific,
        gen_tree,
        gen_default
    };
    
    gens.push_back(gens[rnd.next(0, 2)]);
    for (int i = 0; i < MODES_CNT; i++) {
        if (mode == modes[i]) {
            gens[i](test_case);
            break;
        }
    }
    if (rnd.next(0, 1) == 0) {
        test_case.Shuffle();
    }
    test_case.Print();
}
