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
    ll a, b;
    cin >> a >> b;
    int x = 0;
    for (int i = 0; i < 33; i++) {
        if ((a & (1LL << i)) != (b & (1LL << i))) break;
        x++;
    }
    cout << (1LL << x) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}