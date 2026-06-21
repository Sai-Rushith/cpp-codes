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
 


      int n,m;
   cin>>n>>m;

  vector<pair<int,int>>adj[n+1];
  
   for(int i=0;i<m;i++){
     ll u,v,wt;
      cin>>u>>v>>wt;
      adj[u].push_back({v,wt});
   }
  vll dist(n+1,INT_MAX);
  vector<bool> vis(n+1,0);
  //dijkstra starts
 
  set<pair<ll,ll>>st;
  st.insert({0,1});
  dist[1] =0;

  while(!st.empty()){
     auto node = *st.begin();
     int v = node.second;
     int v_wt = node.first;
     st.erase(st.begin());
     if(vis[v])continue;
     vis[v] =1;
      
     for(auto x:adj[v]){
        ll newno = x.first;
        ll newwt = x.second;
         
        if(dist[v] + newwt < dist[newno]){
            dist[newno] = dist[v]+newwt;
            st.insert({
                dist[newno],
                newno
    });
        }

     }

  }
      for(auto x:dist)cout<<x<<" ";
 
    
    return 0;
}