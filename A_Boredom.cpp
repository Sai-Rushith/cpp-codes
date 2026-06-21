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

 const ll si = 1e5;

int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
  
    ll n;
    cin>>n;
    iv(v,n);

    vll dp(si,-1);

    dp[0] =0;
    map<ll,ll>freq;

    f(i,n)freq[v[i]]++;

    dp[1] = freq[1];
    ll maxi = *max_element(all(v));
    
    for(int i = 2;i<=maxi;i++){
 
        dp[i] = max(dp[i-1],i*freq[i] + dp[i-2]);

    }

    cout<<dp[maxi]<<endl;
  
     
     

    return 0;
}