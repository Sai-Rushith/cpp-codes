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
const ll INF = numeric_limits<ll>::max() / 4;
 
 /*
  
 dp[i][j] = maximum score that A gets from i to j  
 so base case is i == j
 and max(1,2),max(2,3) .... index;
   ai,ai+1,ai+2,ai+3, ...... aj-3,aj-2,aj-1,aj;
   he can chose ai,aj
   so max of this,
 dp[i][j] = max(ai + min(dp[i+2][j],dp[i+1][j-1]), aj + min(dp[i+1][j-1],dp[i][j-2]))


 */
  
 ll rec(ll i, ll j,vll&v,ll n,vector<vector<ll>>&dp){
     
    if(i == j)return v[i];
      if(dp[i][j] != 1e15)return dp[i][j];
 
       dp[i][j] = max(v[i] + min(rec(i+2,j,v,n,dp),rec(i+1,j-1,v,n,dp)),
                           v[j]+min(rec(i+1,j-1,v,n,dp),rec(i,j-2,v,n,dp)));
       return dp[i][j];
       
 }

 
void solve(){
 
     // code

   
//Removal Game


 
ll n;
cin>>n;

iv(v,n);
 
 vector<vector<ll>>dp(n,vector<ll>(n,1e15));
 
 for(int i=0;i<n;i++)dp[i][i]=v[i];
  
 for(int i=0;i<n-1;i++)dp[i][i+1]=max(v[i],v[i+1]);

//  for(int i=0;i<n;i++){
//     for(int j=0;j<n;j++)cout<<dp[i][j]<<" ";
//     cout<<endl;
//  }


for(int len=3;len<=n;len++){

  for(int i=0;i<n-len+1;i++){
     
     ll j = i+len-1;
    
     dp[i][j] = max(v[i] + min(dp[i+2][j],dp[i+1][j-1]),v[j] + min(dp[i+1][j-1],dp[i][j-2]));
  }

}

cout<<dp[0][n-1]<<endl;
 
 
 

 
  //dp[i][j]=max((s[i]+min(dp[i+1][j-1],dp[i+2][j])),(s[j]+min(dp[i+1][j-1],dp[i][j-2])));
  
//  cout<<rec(0,n-1,v,n,dp)<<endl;

//   cout<<dp[0][n-1]<<endl;




}
 
 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/
 
 
 
 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
    // cin>>t;
 
     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }
 
    }