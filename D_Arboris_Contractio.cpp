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
 

   ll t;
   cin>>t;

  while(t--){
   ll n;
   cin>>n;

   vector<vector<ll>>adj(n+1);
      
   for(int i=0;i<n-1;i++){
        ll u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
   }
   ll leaf = 0;
    vll leafs(n+1,0);
    for(int i=1;i<=n;i++){
          if(adj[i].size() == 1){
                leaf++;
                leafs[i] = 1;
          }
    }
ll maxi = 0;
    for(int i=1;i<=n;i++){
        ll sum = leafs[i];
        for(auto x:adj[i]){
            if(leafs[x]){
                sum++;
            }
        }
        maxi = max(maxi,sum);
    }

    cout<<leaf-maxi<<endl;
   
      

  }
    return 0;
}