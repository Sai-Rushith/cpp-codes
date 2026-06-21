#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        ll n, c, d;
        cin >> n >> c >> d;

        map<ll, ll> freq;
        vector<ll> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            freq[a[i]]++;
        }

        // Extract and sort unique values
        vector<ll> vals;
        for (auto num : freq) {
            vals.push_back(num.first);
        }
        sort(vals.begin(), vals.end());
        int m = vals.size();

        // Count duplicates
        ll dup_del_cost = 0;
        for (auto count : freq) {
            if (count.second > 1) {
                dup_del_cost += (count.second - 1) * c;
            }
        }

        ll ans = LLONG_MAX;

        // Try forming permutation from 1 to vals[i]
        for (int i = 0; i < m; ++i) {
            ll k = vals[i];
            ll match = i + 1;
            ll insert_cost = (k - match) * d;
            ll delete_cost = (m - match) * c;
            ll total_cost = dup_del_cost + insert_cost + delete_cost;
            ans = min(ans, total_cost);
        }

        // Try case where we insert values from 1 to max value in vals
        ll max_val = vals.back();
        ll insert_all_cost = (max_val - m) * d + dup_del_cost;
        ans = min(ans, insert_all_cost);

        cout << ans << '\n';
    }

    return 0;
}
