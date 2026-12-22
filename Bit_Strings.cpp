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

const ll mod = 1e9 + 7;
ll bigmod(ll a, ll b) {
    ll result = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) result = (result * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return result;
}
void solve() {
    ll n;
    cin >> n;
    cout << bigmod(2, n) << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}