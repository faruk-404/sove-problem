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
const int N = 3e5 + 5;

const ll INF = 1e18;
vector<pair<ll, ll>> adj[N];  // {to, weight}
ll dis[2][N];
void dijkstra(ll src, ll n) {
    priority_queue<tll, vector<tll>, greater<>> pq;
    dis[0][src] = 0;
    pq.push(make_tuple(0, src, 0));
    while (!pq.empty()) {
        auto [d, u, tu] = pq.top();
        pq.pop();
        if (d != dis[tu][u]) continue;
        for (auto [v, w] : adj[u]) {
            if (dis[tu][v] > d + w) {
                dis[tu][v] = d + w;
                pq.push(make_tuple(dis[tu][v], v, tu));
            }
            if (tu == 0 && dis[1][v] > (d + (w/2))) {
                dis[1][v] = (d + (w / 2));
                pq.push(make_tuple(dis[1][v], v, 1));
            }
        }
    }
}
void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        adj[u].emplace_back(v, w);
    }
    for (int i = 0; i < 2; i++)
        for (int j = 0; j <= n+5; j++) dis[i][j] = INF;
    dijkstra(1, n);
    cout << min(dis[1][n], dis[0][n]) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}