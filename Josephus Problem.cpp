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
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
const int N = 3e5 + 5;
class Solution {
   public:
    void f(pbds<int>& pb, int k, int m) {
        if (pb.size() <= 1) return;
        m += k;
        m %= pb.size();
        pb.erase(pb.find_by_order(m));
        // dbg(pb);
        f(pb, k, m);
    }
    int josephus(int n, int k) {
        pbds<int> pb;
        for (int i = 1; i <= n; i++) {
            pb.insert(i);
        }
        // dbg(pb);
        f(pb, k - 1, 0);
        return *pb.begin();
    }
};

void solve() {
    int n, k;
    cin >> n >> k;
    Solution d;
    cout << d.josephus(n, k) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}