#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 1000000007LL;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        string s;
        cin >> s;
        int n = (int)s.size();

        ll ans = 0;
        ll pref = 0; // prefix sum value
        unordered_map<ll, ll> sumA; // sumA[v] = sum of (i+1) for previous indices i with pref == v
        sumA.reserve((size_t) (2*n + 10));

        // iterate j from 0..n, where pref is pref[j]
        for (int j = 0; j <= n; ++j) {
            // contribution from pairs (i < j) with same pref
            ll waysR = (ll)(n - j + 1); // (n - j + 1)
            if (waysR < 0) waysR = 0; // safe-guard though not necessary
            auto it = sumA.find(pref);
            if (it != sumA.end()) {
                ll add = (waysR % MOD) * (it->second % MOD) % MOD;
                ans += add;
                if (ans >= MOD) ans -= MOD;
            }
            // add current (j+1) to sumA[pref] for future j'
            ll addA = (ll)(j + 1) % MOD;
            sumA[pref] = ( (sumA[pref] % MOD) + addA ) % MOD;

            // move pref to next index (pref[j+1]) if j < n
            if (j < n) {
                if (s[j] == '1') pref += 1;
                else pref -= 1;
            }
        }

        cout << (ans % MOD + MOD) % MOD << '\n';
    }
    return 0;
}
