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



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
    
    ll n;
    cin>>n;
    vll v(n+1);
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }
    vll dp(n+1);
    dp[0] = 0;

    map<ll,ll>mp;

    for(int i=1;i<=n;i++){
        dp[i] = dp[i-1];
        if(mp.find(v[i]) != mp.end()){
            dp[i] = max(dp[i],dp[mp[v[i]]-1]+i-mp[v[i]]+1);
            dp[i] = max(dp[i],dp[mp[v[i]]] + i-mp[v[i]]);
        }
        mp[v[i]] = i;
    }
     for(auto x:dp)cout<<x<<" ";
      cout<<dp[n]<<endl;
      

  }
    return 0;
}