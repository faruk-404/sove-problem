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

int x[N]{};
void cal() {
    for (int i = 1; i < N; i++) {
        x[i] = (x[i - 1] ^ i);
    }
}
void solve() {
    int a, b;
    cin >> a >> b;
    // cout << x[a - 1] << nl;
    if (b == x[a - 1]) {
        cout << a << nl;
        return;
    }
    if ((a ^ x[a - 1]) == b) {
        cout << a + 2 << nl;
        return;
    }
    cout << a + 1 << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cal();
    cin >> t;
    while (t--) solve();
    return 0;
}