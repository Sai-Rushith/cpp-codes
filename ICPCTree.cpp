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
    ll n,dia,leaf;
    cin>>n>>dia>>leaf;
     
    if( (n <= leaf) || ((n-dia+1) != leaf)){
          cout<<-1<<endl;
    }
    else{ 
 
         vector<vector<ll>>adj(n+1);
         ll st =2;
         ll end = n-leaf+1;
         while(st<=end){
            adj[st].push_back(st-1);
            adj[st-1].push_back(st);
            st++;
         }
         end++;
         while(end<=n){
            adj[end].push_back(1);
            adj[1].push_back(end);
            end++;
         }
 
       for(int i=1;i<=n;i++){
      
        for(auto x:adj[i])cout<<i<<" "<<x<<endl;
       }

          
          
          
    }
      
      

  }
    return 0;
}