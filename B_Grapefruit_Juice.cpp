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
    int n, k, p;
    cin >> n >> k >> p;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    sort(all(a));
    ll ans = 0;
    for (int i = 0; i < n;) {
        ll cnt = 0;
        int j = 0;
        for (; j < k && i < n; j++, i++) {
            cnt += a[i];
        }
        // dbg(j, cnt, p, k,i);
        if (j == k && cnt <= p) {
            ans += p;
        } else {
            ans += cnt;
        }
        // dbg(ans);
    }
    cout << ans << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}