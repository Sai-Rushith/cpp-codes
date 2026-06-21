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
const ll INF = numeric_limits<ll>::max() / 4;

 
bool ok(ll mid,ll n,vll&v,ll k){
 


     for(int i=0;i<n;i++){
          ll ct=0;
          ll st=mid;
          for(int j=i;j<n;j++){ 
            if(st<=v[j])break;
              
            if(j == n-1)ct+=1e9;    
            
            else ct+=(st-v[j]);
            st--;
          }
          if(ct<=k)return true;
     }
     
     return false;

}


void solve(){

     // code
 
     ll n,k;
     cin>>n>>k;

     iv(v,n);
  ll maxi= *max_element(all(v));
     ll s=maxi,e=maxi+n;
  

     ll ans=-1;


  while(s<=e){
     
    ll mid = s+(e-s)/2;
     
   
    if(ok(mid,n,v,k)){
        s=mid+1;
        ans=mid;
    }
    else e=mid-1;
     
  }

  cout<<ans<<endl;
     

     
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
