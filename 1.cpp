// #include <bits/stdc++.h>
// using namespace std;
// #ifdef LOCAL
// #include "debug.h"
// #else
// #define dbg(...)
// #define dbg_arr(...)
// #define dbg_range(...)
// #define dbg_grid(...)
// #define dbg_time(...)
// #endif

// #define nl '\n'
// #define nf cout << '\n'
// #define ll long long
// #define cy cout << "YES\n"
// #define cn cout << "NO\n"
// #define all(v) v.begin(), v.end()
// const int N = 3e5 + 5;

// void solve() {
//     int n;
//     cin >> n;
//     int c;
//     cin >> c;
//     vector<int> a(n), b(n);
//     for (auto& i : a) cin >> i;
//     for (auto& i : b) cin >> i;
//     auto ok = [&](ll mid) {
//         int C = c;
//         for (int i = 0; i < n; i++) {
//             if (a[i] * mid > b[i]) C -= (-b[i] + (a[i] * mid));
//             if (C < 0) return false;
//         }
//         return C >= 0;
//     };
//     ll l = 0, r = 2001, mid, ans = 0;
//     while (l <= r) {
//         mid = l + (r - l) / 2;
//         if (ok(mid)) {
//             ans = mid;
//             l = mid + 1;
//         } else {
//             r = mid - 1;
//         }
//     }
//     cout << ans << nl;
// }
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t = 1;
//     // cin >> t;
//     while (t--) solve();
//     return 0;
// }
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
class Solution {
   public:
    int maxArea(vector<int>& height) {
        vector<pair<int, int>> left(height.size());
        left[0].first = height[0];
        for (int i = 1; i < height.size(); i++) {
            if (left[i-1].first < height[i]) {
                left[i].first = height[i];
                left[i].second = i;
            } else {
                left[i] = left[i - 1];
            }
        }
        int mm = 0;
        for (int i = 0; i < height.size(); i++) {
            mm = max(abs(i - left[i].second) * min(left[i].first, height[i]), mm);
        }
        return mm;
    }
};

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    Solution d;
    cout << d.maxArea(a) << nl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin>>t;
    while (t--) solve();
    return 0;
}