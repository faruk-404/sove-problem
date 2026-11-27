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
    int l, a, b;
    cin >> l >> a >> b;
    set<int> st;
    for (int i = 0; i < 100; i++) {
        int x = (a * i) % l;
        if (st.count(x)) break;
        st.insert(x);
    }
    set<int> stt;
    for (int i = 0; i < 1000; i++) {
        int x = (b * i) % l;
        if (stt.count(x)) break;
        stt.insert(x);
    }
    // dbg(st);
    // dbg(stt);
    int ans = 0;
    for (auto i : stt) {
        if (st.count(i)) ans++;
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