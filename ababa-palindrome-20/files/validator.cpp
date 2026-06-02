#include "iostream"
#include "testlib.h"
#include "vector"
using namespace std;
 
const int MAXN = 200'000;
 
int main(int argc, char** argv) {
    registerValidation(argc, argv);
    string s = inf.readString();
    int n = (int) s.size();
    for (int i = 0; i < n; i++) {
        ensuref(s[i] == 'a' || s[i] == 'b', "s has incorrect format");
    }
    ensuref(n <= MAXN, "len of s is too large");
    int q = inf.readInt(1, MAXN, "~q~");
    inf.readEoln();
    for (int i = 0; i < q; i++) {
        char type = inf.readChar();
        inf.readSpace();
        ensuref(type == '!' || type == '?', "incorrect type of query");
        if (type == '!') {
            int i = inf.readInt(1, n, "~i~");
        } else {
            int l = inf.readInt(1, n, "~l~");
            inf.readSpace();
            int r = inf.readInt(l, n, "~r~");
        }
        inf.readEoln();
    }
    inf.readEof();
}
