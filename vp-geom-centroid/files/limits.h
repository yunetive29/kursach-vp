#include "bits/stdc++.h"
using namespace std;
 
const int MAXN = 200'000;
const int MAXW = 10'000'000;
 
struct Limits {
    // n
    int min_n = 1;
    int max_n = MAXN;
    // w_i
    int min_w = 1;
    int max_w = MAXW;
    // mode
    bool eq_w = false;
    bool bamboo = false;
};
 
const vector<Limits> LIMITS {
    /* 0: */ Limits{},
    /* 1: */ Limits{.eq_w = true},
    /* 2: */ Limits{.max_n = 200},
    /* 3: */ Limits{.max_n = 3000},
    /* 4: */ Limits{.bamboo = true},
    /* 5: */ Limits{},
};
