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


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
     ll n;
     cin>>n;
     iv(v,n);
    //  vector<vector<ll>> dp(n-1, vector<ll>(3));

    //  for(int i=1;i<n-1;i++){
    //     dp[i][0] = v[i-1];
    //     dp[i][1] = v[i];
    //     dp[i][2] = v[i+1];
    //  }

    //     ll ans = 0;
    //     ll m = dp.size();
    //     for(int i=0;i<m-1;i++){
    //         for(int j=i+1;j<m;j++){
    //             ll du =0;
    //   if(dp[i][0] == dp[j][0]) du++;
    //             if(dp[i][1] == dp[j][1]) du++;
    //             if(dp[i][2] == dp[j][2]) du++;
    //        if(du == 2)ans++;

    //         }
    //     }
    ll ans =0;
    map<pair<ll,ll>,map<ll,ll>>m1,m2,m3;
    map<ll,ll>mp1,mp2,mp3;

    for(int i=1;i<n-1;i++){
      m1[{v[i-1], v[i]}][v[i+1]]++;
       
    }
   

    for(auto &x : m1){
ll total = 0;
ll samepairs = 0; 
for(auto &kv : x.second){
ll f = kv.second;
total += f;
samepairs += f * (f - 1) / 2;
}
if(total > 1) ans += (total * (total - 1) / 2) - samepairs;
}
  
 

      for(int i=1;i<n-1;i++){
      m2[{v[i], v[i+1]}][v[i-1]]++;
       
    }
      for(auto &x : m2){
ll total = 0;
ll samepairs = 0; 
for(auto &kv : x.second){
ll f = kv.second;
total += f;
samepairs += f * (f - 1) / 2;
}
if(total > 1) ans += (total * (total - 1) / 2) - samepairs;
} 

     for(int i=1;i<n-1;i++){
    m3[{v[i-1], v[i+1]}][v[i]]++;
       
    }

        for(auto &x : m3){
ll total = 0;
ll samepairs = 0; 
for(auto &kv : x.second){
ll f = kv.second;
total += f;
samepairs += f * (f - 1) / 2;
}
if(total > 1) ans += (total * (total - 1) / 2) - samepairs;
}

      cout<<ans<<endl;

  }
    return 0;
}