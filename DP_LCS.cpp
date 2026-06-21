// 2025-safe solution: compute L_r = floor((k - r) / (r + 1)) for each r < k.
// For every L_r >= 1 insert into multiset. For each q (sorted ascending) find
// the smallest L_r >= q (lower_bound) and remove it. Count successful matches.
#include <bits/stdc++.h>
using namespace std;
using int64 = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        int64 k;
        cin >> n >> k;
        vector<int64> q(n), r(n);
        for (int i = 0; i < n; ++i) cin >> q[i];
        for (int i = 0; i < n; ++i) cin >> r[i];

        multiset<int64> avail; // stores L_r values for each r_j that is usable
        for (int i = 0; i < n; ++i) {
            if (r[i] >= k) continue; // r must be < k (y <= k-? but r < k necessary)
            int64 numer = (k - r[i]);
            int64 denom = (r[i] + 1);
            if (denom <= 0) continue; // defensive (never happens because r>=0)
            int64 L = numer / denom; // floor((k-r)/(r+1))
            if (L >= 1) avail.insert(L);
        }

        sort(q.begin(), q.end());
        int64 ans = 0;
        for (int i = 0; i < n; ++i) {
            // find smallest available L >= q[i]
            auto it = avail.lower_bound(q[i]);
            if (it != avail.end()) {
                ++ans;
                avail.erase(it);
            }
        }

        cout << ans << '\n';
    }
    return 0;
}
