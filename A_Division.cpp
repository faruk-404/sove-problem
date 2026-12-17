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
const ll inf = LLONG_MAX - 1000;

map<ll, ll> factor(ll n) {
    map<ll, ll> prime;
    for (ll i = 2; i * i <= n; i++) {
        if (n % i != 0) continue;
        int cnt = 0;
        while (n % i == 0) {
            cnt++;
            n /= i;
        }
        prime[i] = cnt;
    }
    if (n > 1) prime[n] = 1;
    return prime;
}
ll power(ll a, ll b, ll m) {
    ll r = 1 % m;
    a %= m;
    while (b > 0) {
        if (b & 1) r = (__int128)r * a % m;
        a = (__int128)a * a % m;
        b >>= 1;
    }
    return r;
}
void solve() {
    ll p, q;
    cin >> p >> q;
    ll pp = p;
    if (p % q != 0) {
        cout << p << nl;
        return;
    }
    map<ll, ll> mp = factor(q);
    map<ll, ll> d;
    for (auto [x, y] : mp) {
        p /= power(x, y, inf);
        int cnt = 0;
        while (p % x == 0) {
            cnt++;
            p /= x;
        }
        d[x] = cnt;
    }
    ll ans = 1;
    for (auto [x, y] : d) ans = max(ans, (pp / power(x, y + 1, inf)));
    cout << ans << nl;
    // dbg(pp / q);
    // dbg_grid(mp);
    // dbg_grid(d);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}