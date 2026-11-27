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

ll f(ll n) {
    string s = to_string(n);
    ll sum = 0;
    for (auto i : s) sum += (i - '0');

    if ((sum / 10) == 0) return sum;
    return f(sum);
}
void solve() {
    string s;
    cin >> s;
    ll k;
    cin >> k;
    ll sum = 0;
    for (auto i : s) sum += (i - '0');
    sum *= k;
    cout << f(sum) << nl;
    // dbg(sum);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}