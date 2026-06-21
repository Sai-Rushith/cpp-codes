#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n, m;
        cin >> n >> m;
        ll kx, ky;
        cin >> kx >> ky;
        ll qx, qy;
        cin >> qx >> qy;

        set<pair<ll, ll>> p1, p2;

        // All 8 possible knight-like moves
        vector<pair<ll, ll>> moves = {
            {n, m}, {m, n}, {-n, -m}, {-m, -n},
            {n, -m}, {-m, n}, {-n, m}, {m, -n}
        };

        for (auto move : moves) {
            p1.insert({kx + move.first, ky + move.second});
            p2.insert({qx + move.first, qy + move.second});
        }

        ll ans = 0;

        // Count common elements
        for (auto pos : p1) {
            if (p2.count(pos)) {
                ans++;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
