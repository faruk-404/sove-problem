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
vector<int> a(105);
int d[N];
int f(ll k) {
    if (k == 0) return 0;
    int& r = d[k];
    if (r != -1) return r;
    int o = 0;
    for (int i = 0; i < n; i++) {
        if (k >= a[i]) {
            if (f(k - a[i]) == 0) o = 1;
        }
    }
    // dbg(o);
    return r = o;
}

void solve() {
    ll k;
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> a[i];
    memset(d, -1, sizeof(d));
    // dbg(n, k);
    // dbg_range(a.begin(), a.begin() + n);

    if (f(k) ==1) cout << "First\n";
       else cout << "Second\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}