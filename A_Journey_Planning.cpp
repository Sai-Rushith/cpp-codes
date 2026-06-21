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

// ll func(ll i,ll &ans,ll n,vll &v, vll &dp){
 
//     if(i == n){
//         return ans;
//     }

// }


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

    
    ll n;
    cin>>n;
    iv(v,n);
      
    // vll dp(n,0);

    // ll ans = func(1,0,n,v,dp);

    // cout<<ans<<endl;

    map<ll,ll>mp;

    for(int i=0;i<n;i++){
        mp[(i+1) - v[i]]+=v[i];

    }
    ll maxi = v[0];

    for(auto x:mp){
        maxi = max(maxi,x.second);
    }
    cout<<maxi<<endl;
      
      

  
    return 0;
}