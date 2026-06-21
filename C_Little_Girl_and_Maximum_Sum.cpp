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
 

   
     ll n;
     cin>>n;
     ll q;
     cin>>q;

     iv(v,n);
  vll vs(n+1,0);
  vll diff(n+1,0);

     while(q--){
        ll u,v;

        cin>>u>>v;
  

       diff[u-1]++;
       
       diff[v]--; 
 

     }

    //  vector<pair<ll,ll>>vp;
    // for(int i =1;i<=n;i++){
    //        vp.emplace_back(vs[i],i-1);
    // }
  
    vll vp(n);
ll cur=0;
    for(int i=0;i<n;i++){
cur+=diff[i];
vp[i] = cur;
    }

   sort(vp.begin(),vp.end());
   sortall(v);

   ll ans =0;   
ll z = 0;
  for(auto x:vp){
    ans+=(x*v[z++]);
  }

      
      cout<<ans<<endl;

  
    return 0;
}