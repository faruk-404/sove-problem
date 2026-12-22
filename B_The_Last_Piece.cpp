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
    string s;
    cin >> s;
    if (s[s.size() - 1] == 'L') {
        cout << -1 << nl;
        return;
    }
    ll x = 1;
    for (int i = s.size() - 1; i >= 0; i--) {
        if (s[i] == 'S') {
            x += (x + 1);
        } else x++;
    }
    cout << x << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}