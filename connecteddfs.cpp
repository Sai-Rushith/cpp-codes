#include <bits/stdc++.h>
using namespace std;
  int n,e;
vector<bool>vis(n+1,0);

void dfs(int node,vector<vector<int>>&adj){
    vis[node] =1;
	for(auto chi :adj[node]){
		if(vis[chi])continue;
		dfs(chi,adj);
	}
}
int main() {
  

  cin>>n>>e;
   vector<vector<int>>adj(n+1);
 
  for(int i=0;i<e;i++){
	int u,v;
	cin>>u>>v;
	adj[u].push_back(v);
	adj[v].push_back(u); 
  }

  int ans =0;

  for(int i=1;i<=n;i++){
         
		 if(!vis[i]){
           
			ans++;
			dfs(i,adj);
		 }
  
  }

  cout<<ans<<endl;


}