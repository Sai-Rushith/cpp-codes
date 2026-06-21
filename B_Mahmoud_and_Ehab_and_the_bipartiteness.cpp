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

void dfs(int node,bool red,vector<vector<ll>>&adj,ll&r,ll&w,vector<bool>&vis){
     
    vis[node] =1;
    if(red)r++;
    else w++; 

    for(auto x:adj[node]){  
        if(!vis[x]){
            dfs(x,!red,adj,r,w,vis);
        }
    }
    

}


void solve(){

     // code
      ll n;
      cin>>n;
       
      vector<vector<ll>>adj(n+1);

      for(int i=0;i<n-1;i++){ 
 
        ll u,v;
        cin>>u>>v; 
        adj[u].push_back(v);
         adj[v].push_back(u);
      }

      

      vector<bool>vis(n+1,0);

      ll r=0,w=0;

       bool red = true;
  
       dfs(1,red,adj,r,w,vis);
       

    //    while(!q.empty()){ 
  
    //     ll top = q.front();
    //     q.pop();

    //     vis[top]=1;
    //     if(adj[top].size() == 0)continue;

    //     for(auto x:adj[top]){
    //         if(!vis[x]){
    //             q.push(x);
    //         }
    //         if(!red){
                
    //             r++;
    //         }
    //         else{
    //           //  cout<<x<<" ";
    //             w++;
    //         }
    //     }
        
    //     red=!red;
 
         
    //    }
    

      // cout<<r<<" "<<w<<endl;

      cout<<(r*w)-(n-1)<<endl;
     

     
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
    // cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
