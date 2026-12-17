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
int n;
int d[N];
int f(int s, int a, int b, int c) {
    if (s == 0) {
        if ((a + b + c) == n) return c;
        return 10;
    }
    if (s < 0) return 10;
    int mm = 10;
    mm = min(mm, f(s - 3, a + 1, b, c));
    mm = min(mm, f(s - 4, a, b + 1, c));
    mm = min(mm, f(s - 5, a, b, c + 1));
    return mm;
}
void solve() {
    int s;
    cin >> n >> s;
    memset(d, -1, sizeof(d));
    cout << f(s, 0, 0, 0) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}