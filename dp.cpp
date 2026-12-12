#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
#include "debug.h"
#else
#define dbg(...)
#define dbg_arr(...)
#define dbg_range(...)
#define dbg_grid(...)
#define dbg_time(...)
#endif

#define nl '\n'
#define nf cout << '\n'
#define ll long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(), v.end()
const int N = 3e5 + 5;
void f(int i, int w, int b, int c, int cc) {
    if (i <0) return ;
    if(c)if (c >= w) {
        c %= (b + 1);
        f(i - 1, w, b, c + 1, cc);
        f(i - 1, w, b, 0, cc + 1);
    } else {
        f(i - 1, w, b, c + 1, cc);
    }
   if(cc) if (cc >= w) {
        cc %= (b + 1);
        f(i - 1, w, b, c + 1, 0);
        f(i - 1, w, b, c, cc + 1);
    } else {
        f(i - 1, w, b, c, cc + 1);
    }
}

void solve() {
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}