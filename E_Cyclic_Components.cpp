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


  void dfs(int i,int parent,vector<vector<int>>&adj,vector<bool>&vis,bool &flag){
    
        vis[i] =1;
    
         if(adj[i].size() != 2){
     flag =false;
     return;
         }

        for(auto x:adj[i]){
           
            if(adj[x].size() != 2){
                flag = false;
                   return;
            }

            if(!vis[x]){
                dfs(x,i,adj,vis,flag);
            }
           
        }

        
  }  



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 
 
      
    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    vector<bool> vis(n+1,0);

    while(m--){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

      int ans =0;
   for(int i=1;i<=n;i++){
    bool flag =true;
    if(!vis[i] && adj[i].size() == 2){
   
       dfs(i,-1,adj,vis,flag);

       if(flag){
     
        ans++;
       }
       
    }
   }

   cout<<ans<<endl;
  
   
      
     
    return 0;
}