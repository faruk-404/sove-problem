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
#define all(v) v.rbegin(), v.rend()
const int N = 3e5 + 5;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    sort(all(a));
    map<int, int> mp;
    int ans = n;
    for (auto x : a) {
        auto it = mp.lower_bound(x * 2);
        if (it != mp.end()) {
            ans--;
            mp[it->first]--;
            if (mp[it->first] <= 0) mp.erase(it);
        } else {
            mp[x]++;
        }
    }
    // cout << mp.size() << nl;
    cout << ans << nl;
    int cnt = 0;
    for (auto [i, j] : mp) cnt += j;
    cout << cnt << nl;
    dbg(a);
    dbg_grid(mp);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}