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
   
     ll l,r;
     cin>>l>>r;
     ll n=r-l+1;
      vll a(n);
         ll pw = 1;
      ll ans = 0;
        while (pw<r)pw=(pw<< 1)|1;
         vll present(n, 1);
      for(int i=r;i>=l;i--){
            ll target = pw - i;  
                   ll idx=target-l;  
              while (idx < 0 || idx >= n || !present[idx]) {
                pw >>= 1; 
                target = pw-i;
                idx=target-l;
            }
            a[i-l] = target;

            ans += (i | target);
            present[idx] = 0;
        }
      
        // for(int i = 0; i < n; i++) {
        //   ans+=(a[i] | b[i]);
        // }
        cout<<ans<<endl;
        for(auto x:a) {
            cout<<x<<" ";
        }
        cout<<endl;
      

  }
    return 0;
}