#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if (!(cin >> T)) return 0;
    for (int tc = 1; tc <= T; ++tc) {
        int N;
        cin >> N;
        vector<int> A(N+1);
        for (int i = 1; i <= N; ++i) cin >> A[i];

        unordered_map<int, ll> freq;
        freq.reserve((size_t)(N * 1.3 + 10));
        int px = 0;
        freq[px]++; // P_0
        for (int i = 1; i <= N; ++i) {
            px ^= A[i];
            freq[px]++;
        }

        // total sum of lengths over all subarrays = C(N+2,3)
        ll tot = (ll)N * ( (ll)N + 1 ) * ( (ll)N + 2 ) / 6LL;

        // subtract sum C(cnt,2) and sum C(cnt,3)
        ll sub2 = 0;
        ll sub3 = 0;
        for (auto &p : freq) {
            ll c = p.second;
            if (c >= 2) sub2 += c * (c - 1) / 2;
            if (c >= 3) sub3 += c * (c - 1) * (c - 2) / 6;
        }

        ll ans = tot - sub2 - sub3;
        cout << "Case #" << tc << ": " << ans << '\n';
    }
    return 0;
}
