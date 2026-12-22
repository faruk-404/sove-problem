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
vector<tuple<int, int, int>> a;

ll f(ll x, int st, int en) {
    // dbg(x, bitset<5>(x), st, en);
    if (x == 0) return 0;
    ll mx = 0;
    for (int i = 0; i < n; i++) {
        if ((1 & (x >> i))) {
            if (st > get<1>(a[i])) mx = max(mx, f(x ^ (1 << i), min(get<0>(a[i]), st), max(get<1>(a[i]), en)) + get<2>(a[i]));
            if (en < get<0>(a[i])) mx = max(mx, f(x ^ (1 << i), min(get<0>(a[i]), st), max(get<1>(a[i]), en)) + get<2>(a[i]));
        }
    }
    return mx;
}

void solve() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        int st, en, p;
        cin >> st >> en >> p;
        a.push_back(make_tuple(st, en, p));
    }
    ll x = (1 << n) - 1;
    cout << f(x, INT_MAX, -1) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}