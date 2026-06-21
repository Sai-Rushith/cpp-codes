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
   
     ll n,m,k;
     cin>>n>>m>>k;

   ll ans =-1;
   ll two =0;
        if(k == 1){
          ans=1;
        }
        else if(k == 2){
            if(m<n){
                ans =m;
               
            }
            else{
                ans=m/n+(n-1);
                
            }
        }
        else if(k == 3){
            ll total = n-1;
              if(m<n){
                ans =0;
               
            }
            else{
                total=m/n;
              ll excess = m-(n-1)-total;
               ans = excess;
                
            }
            
        }
        else{
            ans=0;
        }


     cout<<ans<<endl;
   
     
      
      

  }
    return 0;
}