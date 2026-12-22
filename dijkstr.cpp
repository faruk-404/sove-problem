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
const int N = 10;
vector<pair<int,int>> adj[N];
vector<int> dis(N, 100);
vector<bool> vis(N);
void dijkstra(int src) {
    dis[src] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push(make_pair(0, src));
    while(!pq.empty()){
        auto [uw,u]= pq.top();
        pq.pop();
        if(uw!=dis[u])continue;
        for (auto [v, vw]:adj[u]){
            if(dis[v]>(uw+vw)){
                dis[v] = uw + vw;
                pq.push(make_pair(uw + vw,v));
            }
        }
    }
}

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m;i++){
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back(make_pair(v, w));
        // adj[v].push_back(make_pair(u, w));
    }
    dijkstra(1);
    for (int i = 1; i <= n; i++) cout << dis[i] << " ";
    cout << '\n';
    // dbg_grid(adj);
    // dbg(dis);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}