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
ll f(ll n, ll p) {
    ll cnt = 0;
    while (n % p == 0) {
        n /= p;
        cnt++;
    }
    return cnt;
}
ll f(ll n, ll p, ll pp) {
    ll cnt = 0;
    while (n >= p) {
        cnt += (n / p);
        p *= pp;
    }
    return cnt;
}
void solve() {
    ll n, c, p, q;
    cin >> n >> c >> p >> q;
    ll a = 0, b = 0;
    a += f(n, 2, 2), b += f(n, 5, 5);
    a -= (f(c, 2, 2)), b -= f(c, 5, 5);
    a -= f(n - c, 2, 2), b -= f(n - c, 5, 5);
    a += (f(p, 2) * q), b += (f(p, 5) * q);
    cout << min(a, b) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        solve();
    }
    return 0;
}