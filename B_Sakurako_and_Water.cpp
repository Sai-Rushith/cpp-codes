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
    vector<vector<ll>>v(n,vector<ll>(n));
       
    ll ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
        }
    }
 
   for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(v[i][j]<0){
                 
                ll m =v[i][j]*(-1);
                 ll last =j;
                ans+=m;
                   
                    for(int du=i;du<n&&last<n;du++){
                        if(v[du][last]<0) 
                        
                         v[du][last]+=m;
                        last++;
                    }
            
            }
        }
    }


      cout<<ans<<endl;

  }
    return 0;
}