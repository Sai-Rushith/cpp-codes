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



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
     ll n,m1,m2;
     cin>>n>>m1>>m2;

     vector<vector<int>>adjf(n+1),adjg(n+1);

      ll du=m1;
      while(du--){
        ll u,v;
        cin>>u>>v;
        adjf[u].push_back(v);
        adjf[v].push_back(u);
      }

      du =m2;
      while(du--){
                ll u,v;
        cin>>u>>v;
        adjg[u].push_back(v);
        adjg[v].push_back(u);
      }

      ll ans =0;

      for(int i=1;i<=n;i++){
   ll dif =0;
      
        
         set<int>s1,s2;
  for(auto x:adjg[i]){
                s2.insert(x);
         }


           for(auto x:adjf[i]){
            if(!s2.count(x)){
                 ans++;
         auto it =find(adjf[i].begin(), adjf[i].end(), x);
if (it != adjf[i].end()) adjf[i].erase(it);
 

      auto it1 =find(adjf[x].begin(), adjf[x].end(), i);
if (it1 != adjf[x].end()) adjf[x].erase(it1);
            }
         }
         for(auto x:adjf[i]){
                s1.insert(x);
         }

         for(auto x:adjg[i]){
            if(!s1.count(x)){
                 ans++;
                 adjf[i].push_back(x);
                 adjf[x].push_back(i);
            }
         }

        

         

        


      }


      cout<<ans<<endl;

      
      

  }
    return 0;
}