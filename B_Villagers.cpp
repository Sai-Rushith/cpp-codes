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


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
    
    ll n;
    cin>>n;

    iv(v,n);
    sortall(v);

    ll ans =0;
    if(n%2 == 0){
 for(int i=0;i<n-1;i+=2){
        ans+=max(v[i],v[i+1]);
    }
    }
    else{

      for (int i = n-1;i >= 0;i -= 2) ans+= v[i];

    }
 
    //store.reserve(store.begin(),store.end());
//cout<<ans<<" ";


 
//  for(auto x:store){
//     cout<<x<<" ";
//      ans+=(max(v[n-1],x));
//      if(v[n-1]>x)
//      v[n-1]-=x;
//      else
//      break;
//      if(v[n-1]<=0){
//         break;
//      }
//  }

     

    

   
   // if(n%2 != 0)ans+=v[n-1];

    cout<<ans<<endl;
     
      
      

  }
    return 0;
}