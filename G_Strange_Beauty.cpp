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

const ll si = 2e5+1;

int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   int t;
   cin>>t;

  while(t--){
    
     int n;
     cin>>n;
    vector<int>v(n);
    f(i,n)cin>>v[i];
        
     sortall(v);

     vector<int> dp(si);

     dp[v[0]] = 1;

      
     for(int i=1;i<n;i++){
        dp[v[i]] = dp[v[i]]+1;
          
       if(v[i]!= 1)dp[v[i]]=max(dp[v[i]],dp[1]+1);
          for(int j = 2;j*j<=v[i];j++){
            if(v[i]%j == 0){
 dp[v[i]] = max(dp[v[i]],dp[j]+1);
 dp[v[i]] = max(dp[v[i]], dp[v[i]/j]+1);
            }
           
          }

     }

     int ans =0;

     for(auto x:dp)ans=max(x,ans);

     cout<<n-ans<<endl;
       
     
      
      

  }
    return 0;
}