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
   
     ll n,k;
     cin>>n>>k;
        iv(v,n);
        vector<bool>inc(n,0);

        for(int i=0;i<n-1;i++){
            if(v[i] < 2*v[i+1]){
                inc[i+1] =1;
            }
        }
        ll ans =0;
        ll ct=1;
        for(int i=0;i<n;i++){
            if(inc[i]){
               ct++;
            }
            else{
                if(ct-k >0)
                ans+=(ct-k);
               ct=1;
            }
        }
             if(ct-k >0)
                ans+=(ct-k);
        cout<<ans<<endl;
      
      

  }
    return 0;
}