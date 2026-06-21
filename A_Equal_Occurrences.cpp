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



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
    
    ll n;
    cin>>n;
    iv(v,n);

    ll ans =0;
    ll ct=0;

 map<ll,ll>mp;
  
 f(i,n){
    mp[v[i]]++;
 }
  
 vll order;
 for(auto x:mp)order.push_back(x.second);

 sort(order.rbegin(), order.rend());

 for(int i=0;i<order.size();i++){
         ans = max(ans, order[i]*(i+1));
    }

    cout<<ans<<endl;
      
      

  }
    return 0;
}