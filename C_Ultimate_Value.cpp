#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<ll>
#define mi map<int, int>
#define pb push_back
#define f(i,n) for(int i = 0; i < n; i++)
#define fr(i,a,b) for(int i = a; i <= b; i++)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()

void sol() {
    int n;
    cin >> n;
    vll a(n + 1);
    fr(i, 1, n) cin >> a[i];

    const ll INF = LLONG_MAX;
    ll best = LLONG_MIN;

    // Case A: l is odd-position (1-based), r is even-position
    ll minOddTerm = INF;
    fr(i, 1, n){
        if(i % 2 == 1){ // odd position -> candidate l
            minOddTerm = min(minOddTerm, (ll)i + 2LL * a[i]);
        } else { // even position -> candidate r
            if(minOddTerm < INF) best = max(best, (ll)i + 2LL * a[i] - minOddTerm);
        }
    }

    // Case B: l is even-position, r is odd-position
    ll minEvenTerm = INF;
    fr(i, 1, n){
        if(i % 2 == 0){ // even position -> candidate l
            minEvenTerm = min(minEvenTerm, (ll)i - 2LL * a[i]);
        } else { // odd position -> candidate r
            if(minEvenTerm < INF) best = max(best, (ll)i - 2LL * a[i] - minEvenTerm);
        }
    }

    // same-parity best distance (pure cost)
    int fo = -1, lo = -1, fe = -1, le = -1;
    fr(i, 1, n){
        if(i % 2 == 1){
            if(fo == -1) fo = i;
            lo = i;
        } else {
            if(fe == -1) fe = i;
            le = i;
        }
    }
    ll same = 0;
    if(fo != -1 && lo != -1) same = max(same, (ll)(lo - fo));
    if(fe != -1 && le != -1) same = max(same, (ll)(le - fe));

    if(best < 0) best = 0;
    best = max(best, same);

    ll sm = 0;
    fr(i, 1, n){
        if(i % 2 == 1) sm += a[i];
        else sm -= a[i];
    }

    cout << max(sm, sm + best) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) sol();
    return 0;
}
