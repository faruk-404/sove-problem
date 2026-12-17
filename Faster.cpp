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
    int n, s;
    cin >> n >> s;
    vector<ll> a(n), b(n);
    for (auto& i : a) cin >> i;
    for (auto& i : b) cin >> i;

    for (int i = 0; i < n; i++) {
        if (a[i] * 3 < b[i]) {
            cout << -1 << nl;
            return;
        }
    }
    auto ok = [&](ll mid) {
        if (mid * 3 + (a[n-1] - mid) >= b[n-1])
            return true;
        return false;
    };

    ll l = 0, r = a[n-1] + 1, mid, ans = 0;

    while (l <= r) {
        mid = l + (r - l) / 2;
        if (ok(mid)) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << (ans * 5) + (a[n - 1] - ans) + s - a[n - 1] << nl;
    return;
    auto f = [&](ll aa, ll bb,int token) {

        auto ok = [&](ll mid) {
            if (mid * 3 + (aa - mid) >= bb)
                return true;
            return false;
        };

        ll l = 0, r = aa+1, mid, ans = 0;

        while (l <= r) {
            mid = l + (r - l) / 2;
            if (ok(mid)) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ((ans * 5) + (aa - ans));
    };
    ll cost = 0;
    ll token = 0;
    ll D = 0;
    for (int i = 0; i < n; i++) {
        ll aa = a[i] - D;
        ll bb = b[i] - token;
        if (aa >= bb) {
            cost += aa;
            token += (aa - bb);
        } else {
            cost += f(a[i] - D, b[i] - token,token);
        }
        dbg(cost);
        token += b[i];
        D += a[i];
    }
    cost += (s - a[n - 1]);
    cout << cost << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}