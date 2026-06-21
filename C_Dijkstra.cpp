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


/* 


 logic:
   -> ALl Questions are simple and easy to understand.
   -> Just read the question carefully and implement the logic.
   -> just find the pattern in the question and implement it.
   -> No Question is based on complex logic or algorithm.

    If you are not able to find the pattern, then try to solve the question using 
    1) brute force or 'implementation'.
    2)'greedy' approach or 'mathamatical' approach
    3)'constructive' algorithm
    4)binary search or sorting technique
    5)2-pointer technique and sliding window technique
    6)hashing or prefix or suffix or precomputation
    7)dynamic programming
    8)graph theory


     

*/ 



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

  ll n,m;
  cin>>n>>m;


 
  vector<vector<pair<ll,ll>>>adj(n+1);
   
f(i,m){
     ll u,v,wt;
     cin>>u>>v>>wt; 
 
     adj[u].push_back({v,wt});
   
      
}
 

 vll dist(n+1,INF); 
  vector<bool>vis(n+1,0);
 set<pair<ll,ll>>st; 
  st.insert({0,1});
  dist[1]=0;
  vll storelast(n+1,-1);

  while(!st.empty()){ 
      
     auto top = *st.begin(); 
     ll node = top.second;
     ll wt = top.first; 
      st.erase(top);
      vis[node]=1;
      if(wt != dist[node])continue;
        
      for(auto childnode:adj[node]){
        ll child = childnode.first;
        ll wei = childnode.second;

        if(wt + wei < dist[child] && !vis[child]){
            dist[child] = wt+wei;
            st.insert({dist[child],child}); 
             storelast[child] = node;
        }

      }
       
     
  }
 

 vll ans; 
  ans.push_back(n);
 

 ll last = storelast[n]; 
  if(last == -1){
    cout<<0<<endl;
    return;
  }

 for(int i=1;i<=n;i++)cout<<dist[i]<<" ";
 cout<<endl;

//  while(last !=1){
//   ans.push_back(last);
//     last = storelast[last];
//  }
//  ans.push_back(1);

//  reverse(all(ans));

//  for(auto x:ans)cout<<x<<" ";
//  cout<<endl;

 //cout<<storelast[n]<<endl;
   

  
     
}




 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
   

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
