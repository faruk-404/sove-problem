#include <bits/stdc++.h>
using namespace std;
//======================////
#ifdef LOCAL            ////
#include "debug.h"      ////
#else                   ////
#define dbg(...)        ////
#define dbg_arr(...)    ////
#define dbg_range(...)  ////
#define dbg_grid(...)   ////
#define dbg_time(...)   ////
#endif                  ////
//======================////
#define nl '\n'
#define ll long long

void solve() {
    int n;
    ll s;
    cin >> n >> s;
    ll ss = (n * (n + 1) / 2);
    if (ss > s) {
        cout << -1 << nl;
        return;
    }
    ll re = s - ss;
    ll d = re / n;
    re = re - (d * n);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) {
        a[i] = i + d;
    }
    for (int i = n; i >= 0; i--) {
        if (re > 0) {
            a[i]++;
            re--;
        } else break;
    }
    for (int i = 1; i <= n; i++) cout << a[i] << " ";
    // if (accumulate(a.begin(), a.end(), 0LL) == s) cout << "yes\n";
    cout << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}