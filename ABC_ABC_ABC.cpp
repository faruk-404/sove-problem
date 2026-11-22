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
    int n;
    cin >> n;
    string s;
    cin >> s;
    int l = -1, r = -1;
    vector<int> a(3, 0);
    for (int i = 0; i < n; i++) {
        a[s[i] - 'A']++;
        if (a[0] && a[1] && a[2]) {
            l = i;
            break;
        }
    }
    a[0] = a[1] = a[2] = 0;
    for (int i = n - 1; i >= 0; i--) {
        a[s[i] - 'A']++;
        if (a[0] && a[1] && a[2]) {
            r = i;
            break;
        }
    }
    if (l == -1 || l + 3 >= r) {
        cout << 0 << nl;
        return;
    }
    ll ans = 0;
    int last[3] = {-1, -1, -1};
    for (int y = l + 1; y < r; y++) {
        last[s[y] - 'A'] = y;
        int m = min({last[0], last[1], last[2]});
        if (m >= l + 1) ans += m - (l + 1) + 1;
    }
    cout << ans << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}