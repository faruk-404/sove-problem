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
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    int c = 0;
    int ans = 0;
    set<pair<int, int>> st;
    for (int i = 0; i < n; i++) {
        auto it = st.lower_bound({a[i], 0});
        st.insert({a[i], i});
        dbg_grid(st);
        if (it == st.end()) continue;
        dbg(it->first, it->second);
        if (it->first == a[i]) {
            ans++;
            ++it;
            if(it!=st.end())dbg(it->first);
            // while (c <= it->second) {
            //     st.erase({a[c], c});
            //     c++;
            // }
        }
        
        dbg_grid(st);
    }
    cout << ans << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}