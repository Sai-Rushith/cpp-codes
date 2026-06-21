// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll,ll>>
#define vp vector<pair<ll,ll>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define pb push_back
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
        
const ll mod = 1e9 + 7;

ll fu(ll i,ll a,ll b,ll n,ll m, vector<vector<vector<ll>>>&dp) {
     
    if(i == m) {
        return 1;
    }
    if(a>b)return 0;
    if(a>n || b<=0)return 0;
    if(dp[i][a][b] != -1) return dp[i][a][b];
      
    ll ans = (fu(i+1,a,b,n,m,dp)+fu(i,a+1,b,n,m,dp)+fu(i,a,b-1,n,m,dp)-fu(i,a+1,b-1,n,m,dp)+mod)%mod  ;

    return dp[i][a][b] = ans;
     
     
}



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
  
    ll n,m;
    cin>>n>>m;
    vector<vector<vector<ll>>>dp(10,vector<vector<ll>>(1001,vector<ll>(1001,-1)));
 
    cout<<fu(0,1,n,n,m,dp)<<endl;

    return 0;
}