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
const int N = 501;
ll dist[501][501];
ll dis[501];
const ll INF = 1e12;
vector<pair<int, int>> adj[N];  // {to, weight}
void dijkstra(int src, int n) {
    for(int i=1;i<=n;i++)dis[i]=INF;
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
    dis[src] = 0;
    pq.push({0, src});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d != dis[u]) continue;
        for (auto [v, w] : adj[u])
            if (dis[v] > d + w) {
                dis[v] = d + w;
                pq.push({dis[v], v});
            }
    }
    for (int i = 1; i <= n; i++) {
        dist[src][i] = dis[i];
    }
}
void solve() {
    int n, m, q;
    cin >> n >> m >> q;
    for (int i = 0; i < m; i++) {
       int u, v, w;
        cin >> u >> v >> w;
        adj[u].emplace_back(v, w);
        adj[v].emplace_back(u, w);
    }

   // memset(dist, -1, sizeof(dist));
    for (int i = 1; i <= n; i++) {
        dijkstra(i, n);
    }
    while (q--) {
        int u, v;
        cin >> u >> v;
        cout << (dist[u][v] == INF ? -1 : dist[u][v]) << nl;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}