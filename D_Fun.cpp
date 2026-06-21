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
   
     
      ll n,x;
      cin>>n>>x;

    ll ans =0;

      for(int i=1;i<=min(x-2,n);i++){
        ll b = min(x-i-1 , (n-i)/(i+1));
        if(b<=0)continue;
        
        for(int j=1;j<=b;j++){
            ll c= min((x-i-j), (n-(i*j))/(i+j));
            if(c>=1)ans+=c;
        }
        


      }

      cout<<ans<<endl;
      

  }
    return 0;
}