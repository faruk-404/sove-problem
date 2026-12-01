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
    int val = 0;
    int val2 = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        val ^= x;
    }
    for (int i = 0; i < n - 1; i++) {
        int x;
        cin >> x;
        val2 ^= x;
        val ^= x;
    }
    for (int i = 0; i < n - 2; i++) {
        int x;
        cin >> x;
        val2 ^= x;
    }
    cout << val << nl << val2 << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}