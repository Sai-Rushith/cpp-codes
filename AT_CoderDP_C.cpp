// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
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
  
    ll n;
    cin>>n;

     vector<vector<ll>>dp(n,vector<ll>(3,-1));

    vvl v (n,vector<ll>(3));
  
    for(int i=0;i<n;i++){
        cin>>v[i][0]>>v[i][1]>>v[i][2];
    }
    

 
     dp[0][0] = v[0][0];
     dp[0][1] = v[0][1];
     dp[0][2] = v[0][2];

    for(int i = 1;i<n;i++){
        for(int j=0;j<3;j++){
              
            for(int k=0;k<3;k++){
                if(k!=j)
                  dp[i][j] = max(dp[i-1][k] + v[i][j],dp[i][j]);
            }
          

        }
       
    }

    ll ans = INT_MIN;

    for(auto x:dp[n-1]){

        ans = max(ans,x);
    }

    cout<<ans<<endl;

 

    return 0;
}