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
  
    int n,k1;
    cin>>n>>k1;
    iv(v,n);
   
    vector<vector<ll>>dp(n+1,vector<ll>(k1+1,0));
    for(int i=0;i<=n;i++){
        dp[i][0] = 1;
    }
   for(int i=0;i<=n;i++){
         for(int k=1;k<=k1;k++){
           int take =0;
           if(k-v[i]>=0)take=dp[i][k-v[i]];
           int skip = dp[i+1][k];
           dp[i][k] = (take+skip)%mod;
         }
   } 
   
 
    cout<<dp[n][k1]<<"\n";
   

 
    return 0;
}