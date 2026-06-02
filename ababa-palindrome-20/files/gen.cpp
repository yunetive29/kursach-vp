#include "bits/stdc++.h"
#include "testlib.h"
using namespace std;
 
const int MAXN = 200'000;
 
struct Query {
    char type;
    int i;
    int l;
    int r;
    
    void Print() {
        cout << type << " ";
        if (type == '!') {
            cout << i;
        } else {
            cout << l << " " << r;
        }
        cout << endl;
    }
};
 
struct TestCase {
    int n;
    string s;
    int q;
    vector<Query> queries;
    bool flag_no_update = false;
    
    void Shuffle() {
        shuffle(queries.begin(), queries.end());
    }
    
    void Print() {
        cout << s << endl;
        cout << q << endl;
        for (int i = 0; i < q; i++) {
            queries[i].Print();
        }
    }
};
 
void random_gen(TestCase& test_case) {
    int n = test_case.n;
    int q = test_case.q;
    for (int i = 0; i < n; i++) {
        if (rnd.next(1, 2) == 1) {
            test_case.s += 'a';
        } else {
            test_case.s += 'b';
        }
    }
    for (int i = 0; i < q; i++) {
        Query cur_query;
        cur_query.i = rnd.next(1, n);
        cur_query.l = rnd.next(1, n);
        cur_query.r = rnd.next(1, n);
        if (cur_query.l > cur_query.r) {
            swap(cur_query.l, cur_query.r);
        }
        if (!test_case.flag_no_update && rnd.next(1, 2) == 1) {
            cur_query.type = '!';
        } else {
            cur_query.type = '?';
        }
        test_case.queries.push_back(cur_query);
    }
}
 
void big_palindrome_gen(TestCase& test_case) {
    int n = test_case.n;
    int l = rnd.next(0, n - 1);
    int r = rnd.next(0, n - 1);
    if (l > r) {
        swap(l, r);
    }
    vector<char> a(n, '.');
    for (int i = 0; i < (r - l + 2) / 2; i++) {
        char sym = (char) ('a' + rnd.next(0, 1));
        a[l + i] = sym;
        a[r - i] = sym;
    }
    int tmp = 0;
    for (int i = l - 1; i >= 0; i--) {
        if (tmp == 0) {
            a[i] = 'a';
        } else {
            a[i] = 'b';
        }
        tmp = (tmp + 1) % 2;
    }
    tmp = 0;
    for (int i = r + 1; i < n; i++) {
        if (tmp == 0) {
            a[i] = 'b';
        } else {
            a[i] = 'a';
        }
        tmp = (tmp + 1) % 2;
    }
    for (int i = 0; i < n; i++) {
        test_case.s += a[i];
    }
    while ((int) test_case.queries.size() < test_case.q) {
        if (!test_case.flag_no_update && rnd.next(1, 2) == 1 && (int) test_case.queries.size() + 2 <= test_case.q) {
            int pos = rnd.next(0, r - l);
            int i1 = l + pos;
            int i2 = r - pos;
            Query update1;
            update1.type = '!';
            update1.i = i1 + 1;
            test_case.queries.push_back(update1);
            Query update2;
            update2.type = '!';
            update2.i = i2 + 1;
            test_case.queries.push_back(update2);
        } else {
            int bd = min(l / 2, (n - 1 - r) / 2);
            int ans = rnd.next(0, bd);
            int ql = l - 2 * ans;
            int qr = r + 2 * ans;
            Query query;
            query.type = '?';
            query.l = ql + 1;
            query.r = qr + 1;
            test_case.queries.push_back(query);
        }
    }
}

void simple_str_gen(TestCase& test) {
    int n = test.n;
    for (int i = 0; i < test.n; i++) {
        if (i % 2 == 0) {
            test.s += 'a';
        } else {
            test.s += 'b';
        }
    }
    for (int i = 0; i < test.q; i++) {
        int l = rnd.next(1, n);
        int r = rnd.next(1, n);
        if (r < l) {
            swap(l, r);
        }
        Query query;
        query.type = '?';
        query.l = l;
        query.r = r;
        test.queries.push_back(query);
    }
}
 
const int M = 3;
const string modes[M] = {"big_palindrome", "simple_str" ,"random"};
 
 
int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);
    string mode = opt<string>("mode", "random");
    int min_n = opt<int>("min_n", 1);
    int max_n = opt<int>("max_n", MAXN);
    int min_q = opt<int>("min_q", 1);
    int max_q = opt<int>("max_q", MAXN);
    int flag = opt<int>("upds", 0);
    TestCase test;
    test.n = rnd.next(min_n, max_n);
    test.q = rnd.next(min_q, max_q);
    test.flag_no_update = flag;
    if (mode == "simple_str") {
        test.flag_no_update = true;
    }
    vector<function<void(TestCase&)>> gens = {big_palindrome_gen, simple_str_gen, random_gen};
    for (int i = 0; i < M; i++) {
        if (mode == modes[i]) {
            gens[i](test);
            break;
        }
    }
    test.Print();
}
