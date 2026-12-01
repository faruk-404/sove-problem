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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<vector<int>> a(n + 1, vector<int>(2));
    for (int i = 0; i < n; i++) {
        a[i + 1][s[i] - 'a']++;
    }
    for (int i = 1; i <= n; i++) {
        a[i][0] += a[i - 1][0];
        a[i][1] += a[i - 1][1];
    }
    // dbg_grid(a);
    auto ok = [&](int mid) {
        for (int i = mid, j = 0; i <= n; i++, j++) {
            int x = a[i][0] - a[j][0];
            int y = a[i][1] - a[j][1];
            if (min(x, y) <= k) {
                return true;
            }
        }
        return false;
    };
    int  l = 1, r = n, mid, ans = 0;
    while (l <= r) {
        mid = l + (r - l) / 2;
        if (ok(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}