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
#define tu tuple<ll, int, int>
const int N = 3e5 + 5;
ll dist[N][2];
const ll INF = 1e18;
vector<tu> adj[N];  // {to, weight}
void dijkstra(ll src, ll n) {
    priority_queue<tu, vector<tu>, greater<>> pq;
    dist[src][0] = 0;
    pq.push(make_tuple(0, src, 0));

    dist[src][1] = 0;
    pq.push(make_tuple(0, src, 1));
    while (!pq.empty()) {
        auto [d, u, c] = pq.top();
        pq.pop();
        if (d != dist[u][c]) continue;
        for (auto [v, w, cl] : adj[u])
            if (cl != c && dist[v][cl] > d + w) {
                dist[v][cl] = d + w;
                pq.push(make_tuple(dist[v][cl], v, cl));
            }
    }
}
void solve() {
    int n, m;
    cin >> n >> m;
    vector<array<ll, 3>> edges;  // {u,v,w}  (w can be big -> ll)
    for (int i = 0; i < m; i++) {
        int u, v, c;
        ll w;
        cin >> u >> v >> w >> c;
        adj[u].emplace_back(v, w, c);
        adj[v].emplace_back(u, w, c);  // remove for directed graphs
    }
    for (int i = 0; i < n + 2;i++)
        for (int j = 0; j < 2; j++) dist[i][j] = INF;
            dijkstra(1, n);
    // for (int i = 1; i < 5; i++) {
    //     for (int j = 0; j < 2; j++) cout << i << " " << dist[i][j] << nl;
    // }
            cout << min(dist[n][0], dist[n][1]) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}