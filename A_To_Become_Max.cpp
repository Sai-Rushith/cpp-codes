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
   ll n,k;
   cin>>n>>k;

   iv(v,n);

   vll added(n,0);

    vll vdu = v;
    for(int j = n-2;j>=0;j--){
  for(int i=j;i>=0;i--){
  
       ll du = k;

       if(du && (v[i] <= vdu[i+1])){
            ll add = v[i+1]-v[i] +1;
              added[i] = max(added[i],min(add,du));
            du-=add;
          
            vdu[i] = v[i+1]+1;
         }

   }
 


    }

   
 

  ll ans =v[n-1];

   for(int i=0; i<n-1;i++){
  ans = max(ans,v[i]+added[i]);
   }

   cout<<ans<<endl;
     
      
      

  }
    return 0;
}