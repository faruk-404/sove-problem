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
    vector<int> a(n + 1);
    for (int i = 0; i < n; i++) {
        if (s[i] == 'W') a[i + 1] = 1;
    }
    for (int i = 1; i <= n; i++) a[i] += a[i - 1];
    // dbg(a);
    int mm = INT_MAX;
    for (int i = 0, j = k; j <= n; i++, j++) {
        mm = min(a[j] - a[i], mm);
    }
    cout << mm << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}