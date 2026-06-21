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


 

void dfs(int u,vector<bool>&vis,vector<vector<ll>>&adj) {
    vis[u] = 1;
    for (int v : adj[u]) {
        if (!vis[v]) {
            dfs(v,vis,adj);
        }
    }
}


int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}




void solve(){

     // code
    
     ll n;
     cin>>n;
iv(v,n);
 ll ans=0;
   
vector<bool>vis(n+1,0);
vector<vector<ll>>adj(n+1);
 for(int i=0;i<n;i++){ 
    
    if(!vis[v[i]]){
          vis[v[i]]=1;
        for(int j=v[i]+1;j<=n;j++){
        
            if(!vis[j]){
               
                 adj[v[i]].push_back(j);
             adj[j].push_back(v[i]);

            }     
            
        }

    }


 }

//  for(int i=1;i<=n;i++){
//     cout<<i<<" ->"<<" ";
//     for(auto x:adj[i]){
//         cout<<x<<" ";
//     }
//     cout<<endl;
//  }

//  cout<<endl;
//  cout<<endl;
 

vector<bool>viss(n+1,0);
 ll ct=0;
for(int i=1;i<=n;i++){

    if(!viss[i]){
      dfs(i,viss,adj);
      ct++;
    }
}


if(ct>=2){
    cout<<"No"<<endl;
}
else {cout<<"Yes"<<endl;

//   ll cnt=0;
// vector<bool>vis(n+1,0);

//   for(int i=1;i<=n;i++){
     
//     if(!vis[i]){
//         vis[i]=1;
// for(auto x:adj[i]){
//       if(!vis[x]){
//            cout<<i<<" "<<x<<endl;
//         vis[x]=1;
//       cnt++;
         
//       }
      
//       if(cnt == n-1){
//         return;
//       }
//     }
//     }

//   }

//   for(int i=1;i<=n;i++){
//      if(!vis[i]){
//         for(auto y:adj[i]){
//             cout<<y<<" "<<i<<endl;
//             break;
//         }
//      }
//   }

 
 }
 


     

     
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
