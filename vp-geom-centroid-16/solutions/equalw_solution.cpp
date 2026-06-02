#include "bits/stdc++.h"
using namespace std;

#define int long long

signed main() {
    int n;
    cin >> n;
    int w;
    for (int i = 0; i < n - 1; i++) {
        int v, u;
        cin >> v >> u >> w;
    }
    cout << (n - 1) * w << endl;
}
