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
   
     ll n,m;
     cin>>n>>m;
     iv(v,m);
     sortall(v);

     ll ans =0;

     for(int i=0;i<m;i++){
        for(int j=i+1;j<m;j++){
          //  cout<<v[i]<<" "<<v[j]<<" ";
            ll sum = v[i]+v[j];
      if(v[i]>=n && v[j]>=n){
        ll f = (n-1)*2;
           ans+=(f);
          // cout<<f<<" ";
      }
           else  if(v[j]>=n){
                       ll maxi = v[i];
                ll mini = 1;

   ll f = maxi-mini+1;
            f*=2;
            ans+=(f);
             // cout<<f<<" ";

             }
           else if(v[i] + v[j] >= n){
                ll maxi = v[i];
                ll mini = n-v[j]+1;
                if(maxi>= mini){
 ll f = maxi-mini+1;
            f*=2;
            ans+=(f);
            //  cout<<f<<" ";
                }
  
            }
cout<<endl;
         
        }
     }

     cout<<ans<<endl;
      
      

  }
    return 0;
}