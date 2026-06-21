#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>

int main() {
    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        vector<ll> a(n), b(n), c(n);
        f(i, n) cin >> a[i];
        f(i, n) cin >> b[i];
        f(i, n) cin >> c[i];

        // Store value with index
        vector<pair<ll, ll>> A, B, C;
        f(i, n) A.push_back({a[i], i});
        f(i, n) B.push_back({b[i], i});
        f(i, n) C.push_back({c[i], i});

        // Sort in descending order
        sort(A.rbegin(), A.rend());
        sort(B.rbegin(), B.rend());
        sort(C.rbegin(), C.rend());

        // Try all combinations of top 3 from each array
        ll ans = 0;
        for (int i = 0; i < min(3LL, n); i++) {
            for (int j = 0; j < min(3LL, n); j++) {
                for (int k = 0; k < min(3LL, n); k++) {
                    ll ia = A[i].second;
                    ll ib = B[j].second;
                    ll ic = C[k].second;
                    
                    if (ia != ib && ib != ic && ia != ic) {
                        ll sum = A[i].first + B[j].first + C[k].first;
                        ans = max(ans, sum);
                    }
                }
            }
        }

        cout << ans << endl;
    }

    return 0;
}
