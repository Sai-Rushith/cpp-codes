#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n; cin >> n;
        int m = 1 << n;
        vector<char> used(m, 0);
        vector<int> p;
        int cur = m - 1;           // start at all-ones
        p.push_back(cur);
        used[cur] = 1;

        for (int step = 1; step < m; ++step) {
            int best = -1;
            // only n neighbours (flip each bit) — pick smallest unused
            for (int b = 0; b < n; ++b) {
                int cand = cur ^ (1 << b);
                if (!used[cand]) {
                    if (best == -1 || cand < best) best = cand;
                }
            }
            // best should always be found
            p.push_back(best);
            used[best] = 1;
            cur = best;
        }

        // output permutation
        cout<<m<<endl;
        for (int i = 0; i < m; ++i) {
            if (i) cout << ' ';
            cout << p[i];
        }
        cout << '\n';
    }
    return 0;
}
