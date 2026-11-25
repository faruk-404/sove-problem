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
#define nf cout<<'\n'
#define ll long long
#define cy cout << "YES\n"
#define cn cout << "NO\n"
#define all(v) v.begin(),v.end()
const int N=3e5+5;
class Solution {
   public:
   string lcs = "";
   void prec(string &s, string &t) {
       int n = s.size(), m = t.size();
       vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
       for (int i = 1; i <= n; i++) {
           for (int j = 1; j <= m; j++) {
               if (s[i - 1] == t[j - 1]) dp[i][j] = dp[i - 1][j - 1] + 1;
               else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
           }
       }
       int i = n, j = m;
       while (i > 0 && j > 0) {
           if (s[i - 1] == t[j - 1]) {
               lcs.push_back(s[i - 1]);
               i--; j--;
           } else if (dp[i - 1][j] >= dp[i][j - 1]) i--;
           else j--;
       }
       reverse(lcs.begin(), lcs.end());
   }
    int longestCommonSubsequence(string text1, string text2) {
        prec(text1, text2);
        return (int)lcs.size();
    }
};

void solve(){
    string s, t;
    cin >> s >> t;
    Solution d;
    cout << d.longestCommonSubsequence(s, t) << nl;
    dbg(s, t);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    // cin>>t;
    while(t--)solve();
    return 0;
}