#include "bits/stdc++.h"

using namespace std;

mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());

#define sz(a) (int)a.size()
#define all(a) a.begin(), a.end()

// #define int long long
const int inf = std::numeric_limits<int>::max() - 1;
const int minf = std::numeric_limits<int>::min() + 1;

// Treap
namespace {
struct item {
	int key, prior, cnt, sum;
	item *l, *r;

	item(int key)
		: key(key), prior(rnd()), cnt(1), sum(key), l(nullptr), r(nullptr) {}
};

typedef item *pitem;

int cnt(pitem t) { return t ? t->cnt : 0; }

int sum(pitem t) { return t ? t->sum : 0; }

inline void upd(pitem t) {
	if (t) {
		t->cnt = 1 + cnt(t->l) + cnt(t->r);
		t->sum = t->key + sum(t->l) + sum(t->r);
	}
}

void split(pitem t, int key, pitem &l, pitem &r) {
	if (!t) {
		l = r = nullptr;
		return;
	}

	if (key < t->key) {
		split(t->l, key, l, t->l);
		r = t;
	} else {
		split(t->r, key, t->r, r);
		l = t;
	}
	upd(t);
}

void merge(pitem &t, pitem l, pitem r) {
	if (!l || !r) {
		t = l ? l : r;
	} else if (l->prior > r->prior) {
		merge(l->r, l->r, r);
		t = l;
	} else {
		merge(r->l, l, r->l);
		t = r;
	}
	upd(t);
}

void insert(pitem &t, pitem it) {
	if (!t) {
		t = it;
	} else if (it->prior > t->prior) {
		split(t, it->key, it->l, it->r);
		t = it;
	} else {
		insert(it->key < t->key ? t->l : t->r, it);
	}
	upd(t);
}

void insert(pitem &t, int key) { insert(t, new item(key)); }

std::pair<int, int> range_stats(pitem &t, int L, int R) {
	pitem t1, t2, t3;
	split(t, L - 1, t1, t2);
	split(t2, R, t2, t3);

	int range_cnt = cnt(t2);
	int range_sum = sum(t2);

	merge(t, t1, t2);
	merge(t, t, t3);

	return {range_cnt, range_sum};
}

void clear(pitem &t) {
	if (!t)
		return;
	clear(t->l);
	clear(t->r);
	delete t;
	t = nullptr;
}
} // namespace

struct Edge {
	int u, w;
};

int ans = 0;

vector<vector<Edge>> g;
vector<int> used, s;

void sizes(int v, int p) {
	s[v] = 1;
	for (auto [u, w] : g[v])
		if (u != p && !used[u])
			sizes(u, v), s[v] += s[u];
}

int centroid(int v, int p, int n) {
	for (auto [u, w] : g[v])
		if (u != p && !used[u] && s[u] > n / 2)
			return centroid(u, v, n);
	return v;
}

void dfs(int v, int p, int mx, int sum, vector<pair<int, int>> &res) {
	res.emplace_back(mx, sum);
	for (auto [u, w] : g[v]) {
		if (u != p && !used[u]) {
			dfs(u, v, max(mx, w), sum + w, res);
		}
	}
}

void go(int v, int n) {
	sizes(v, -1);
	v = centroid(v, -1, n);
	pitem root1 = nullptr, root2 = nullptr;
	for (auto [u, w] : g[v]) {
		if (used[u]) {
			continue;
		}
		vector<pair<int, int>> res;
		dfs(u, v, w, w, res);
		for (auto [mx, sum] : res) {
			ans += max(2 * mx - sum, 0);
			{
				auto [cnt, sum2] = range_stats(root1, minf, 2 * mx - sum);
				ans += (2 * mx - sum) * cnt - sum2;
			}
			{
				auto [cnt, sum2] = range_stats(root2, sum, inf);
				ans += sum2 - sum * cnt;
			}
		}
		for (auto [mx, sum] : res) {
			insert(root1, sum);
			insert(root2, 2 * mx - sum);
		}
	}

	clear(root1);
	clear(root2);

	used[v] = 1;
	for (auto [u, w] : g[v])
		if (!used[u])
			go(u, s[u]);
}

void solve() {
	int n;
	cin >> n;
	g.resize(n);
	used.resize(n);
	s.resize(n);
	for (int i = 1; i < n; ++i) {
		int v, u, w;
		cin >> v >> u >> w;
		--u, --v;
		g[v].push_back({u, w});
		g[u].push_back({v, w});
	}
	go(0, n);
	cout << ans << endl;
}

signed main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	solve();
	return 0;
}