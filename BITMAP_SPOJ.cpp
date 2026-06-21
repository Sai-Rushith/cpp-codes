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
const ll N = 1e5;
/* 

 logic:

     

*/ 



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

    ll num,n;
    cin>>num>>n;
    ll du =n;

     vector<vector<pair<ll,ll>>> adj(num + 1);

    while(du--){
        ll u,v;
        cin>>u>>v;
        if(u == v)continue;
       adj[u].push_back({v,0});
       adj[v].push_back({u,1});
    }  
    
    deque<ll>d;
   d.push_back(1);
    vector<int>lev(N,INT_MAX);
    lev[1] =0;

    while(!d.empty()){
           
        vector<pair<ll,ll>>top = adj[d.front()];
        ll cur = d.front();
        d.pop_front();

         for(auto x:top){
            ll child = x.first;
            ll wt = x.second; 

            if(lev[child] > lev[cur] + 1){
                lev[child] = lev[cur]+wt;
                if(wt == 0)d.push_front(child);
                else d.push_back(child);
            }
            
             
         }
        

    }

    if(lev[n] != INT_MAX)
   cout<<lev[n];
   else
   cout<<-1<<endl;
    cout<<endl;

   
    
 
     
    return 0;
}