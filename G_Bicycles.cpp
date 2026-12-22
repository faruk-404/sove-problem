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
#define tll tuple<ll, ll, ll>
#define mt(x, y, z) make_tuple(x, y, z)
const int N = 3e5 + 5;

void solve() {
    // vector<pair<int,ll>> adj[N];   (declare globally)
    int n, m;
    cin >> n >> m;
    vector<pair<int, ll>> adj[n + 1];
    for (int i = 0; i < m; i++) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    vector<int> s(n + 1);
    for (int i = 1; i <= n; i++) cin >> s[i];
    ll dis[3][n + 1];
    priority_queue<tll, vector<tll>, greater<>> pq;
    dis[0][1] = 0;
    dis[1][1] = 0;
    dis[2][1] = 0;
    pq.push(mt(0, 1, s[1]));
    pq.push(mt(0, 1, s[1]));
    pq.push(mt(0, 1, s[1]));
    while (!pq.empty()) {
        auto [d, node, b] = pq.top();
        pq.pop();
        if (dis[node][b] != d)
            continue;
        for (auto [u, w] : adj[node]) {
            if (dis[u][0] > d + (w * b)) {
                dis[u][0] = d + (w * b);
                pq.push(mt(dis[u][0], u, s[u]));
            }
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}