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
/* 

 logic:

     

*/ 

ll dfs(ll i,ll j,ll n,ll m,vector<vector<char>>&grid,char alpa,ll count,ll &ans,vector<vector<ll>>&dp){
if(dp[i][j]!=-1)return dp[i][j];
   ll best =1;

      if(i+1<n && grid[i+1][j] == grid[i][j]+1)
    best=max(best,1+dfs(i+1,j,n,m,grid,grid[i][j]+1,count+1,ans,dp));
     if(i-1>=0 && grid[i-1][j] == grid[i][j]+1)
    best=max(best,1+dfs(i-1,j,n,m,grid,grid[i][j]+1,count+1,ans,dp));
     if(j+1<m && grid[i][j+1] == grid[i][j]+1)
    best =max(best,1+dfs(i,j+1,n,m,grid,grid[i][j]+1,count+1,ans,dp));
     if(j-1>=0 && grid[i][j-1] == grid[i][j]+1)
    best=max(best,1+dfs(i,j-1,n,m,grid,grid[i][j]+1,count+1,ans,dp));
     if(i+1<n && j-1>=0 && grid[i+1][j-1] == grid[i][j]+1)
    best=max(best,1+dfs(i+1,j-1,n,m,grid,grid[i][j]+1,count+1,ans,dp));
    if(i-1>=0 && j-1>=0 && grid[i-1][j-1] == grid[i][j]+1)
    best=max(best,1+dfs(i-1,j-1,n,m,grid,grid[i][j]+1,count+1,ans,dp));
    if(i+1<n && j+1<m && grid[i+1][j+1] == grid[i][j]+1)
    best=max(best,1+dfs(i+1,j+1,n,m,grid,grid[i][j]+1,count+1,ans,dp));
     if(i-1>=0 && j+1<m && grid[i-1][j+1] == grid[i][j]+1)
    best=max(best,1+dfs(i-1,j+1,n,m,grid,grid[i][j]+1,count+1,ans,dp));

    return dp[i][j]=best;

}




int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
  

  
   
        int caseNo = 1;

  ll n,m;
        while( cin>>n>>m){
 
            if(n == 0 && m == 0)break;

    vector<vector<char>>grid(n,vector<char>(m));
     vector<pair<ll,ll>>store;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
            if(grid[i][j] == 'A'){
                store.emplace_back(i,j);
            }
        }
    }

    ll ans =0;
      char A = 'A';
      vector<vector<ll>>dp(n, vector<ll>(m, -1));
          
    for(auto x:store){
        ans=max(ans,dfs(x.first,x.second,n,m,grid,A,1,ans,dp));
    }


      cout << "Case " << caseNo++ << ": " << ans << "\n";   



        }
   

    return 0;
}