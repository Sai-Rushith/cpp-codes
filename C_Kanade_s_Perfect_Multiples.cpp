// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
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



void solve(){

     // code
    
 ll n,k;
 cin>>n>>k;
 iv(v,n);
 
map<ll,ll>vis;
  set<ll>s;
  for(int i=0;i<n;i++){
    s.insert(v[i]);
  }
  sortall(v);
 vll b;
  for(int i=0;i<n;i++){
     if(!vis[v[i]]){
       for(int j=v[i];j<=k;j+=v[i]){
        if(s.count(j))
          vis[j]=1;
          else{
            cout<<-1<<endl;
            return;
          }
       }
         b.pb(v[i]);
     }
  }

cout<<b.size()<<endl;
 for(auto x:b)cout<<x<<" ";
 cout<<endl;
     

     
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
