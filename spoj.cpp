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



int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
     ll n,m;
     cin>>n>>m;

     vector<vector<ll>>grid(n,vector<ll>(m));

     f(i,n){
        f(j,m){
            cin>>grid[i][j];
        }
     }
     //create adj list
        vector<vector<ll>>adj(n*m+1);
        f(i,n){
            f(j,m){
                if(i+1 < n){
                    adj[i*m+j+1].pb((i+1)*m+j+1);
                    adj[(i+1)*m+j+1].pb(i*m+j+1);
                }
                if(j+1 < m){
                    adj[i*m+j+1].pb(i*m+j+2);
                    adj[i*m+j+2].pb(i*m+j+1);
                }
            }
        }

        //print it
        
        for(auto it: adj){
            for(auto x: it){
                cout<<x<<" ";
            }
            cout<<endl;
        }
      
      

  }
    return 0;
}   