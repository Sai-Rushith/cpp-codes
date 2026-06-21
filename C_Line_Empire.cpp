// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;

ll go(ll i, ll capind, ll a, ll b, ll n, vll &v, vector<vector<ll>> &dp) {
  if(i>n)return 0;
   if(dp[i][capind]!=-1)return dp[i][capind];
 
   ll cost = b*(v[i]-v[capind])+go(i+1,capind,a,b,n,v,dp);
   ll movcap = (a + b) * (v[i] - v[capind]) + go(i+1, i, a, b, n, v, dp);


   return dp[i][capind] = min(cost,movcap);


}


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
   ll n, a, b;
        cin >> n >> a >> b;
       iv(x,n);
 
       vll suf(n+1, 0);
        suf[n - 1] = x[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suf[i] =suf[i + 1] + x[i];
        }
 
        ll ans = suf[0] * b;
        for (int i = 0; i < n; i++) {
            ll c = x[i]*(a+b) + (suf[i+1] - (n-i - 1)*x[i]) * b;
            ans = min(ans, c);
        }
 
        cout << ans << '\n';

  }
    return 0;
}