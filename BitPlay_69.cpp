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

void solve() {
    ll n, m;
    cin >> n >> m;
    if (m < n) {
        cout << 0 << nl;
        return;
    }
    ll k = 0;
    m++;
    // cout << bitset<12>(m) << "\n"
    //      << bitset<12>(n) << nl;
    for (int i = __lg(m); i >= 0; i--) {
        if (!(m & (1LL << i)) && (n & (1LL << i))) {
            break;
        }
        if ((m & (1LL << i)) && !(n & (1LL << i))) {
            k += (1LL << i);
        }
    }
    cout << k << nl;
    // cout << bitset<12>(k) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}