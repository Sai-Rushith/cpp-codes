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

ll range(ll l,ll r,vll sum){
  if (l > r) swap(l, r);
        return (l == 0) ? sum[r] : sum[r] - sum[l-1];

}


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 


     ll n,q;
     cin>>n>>q;
     
     iv(v,n);
     vll sum(n);
     ll su =0;
     for(int i=0;i<n;i++){
         su+=v[i];
         sum[i] = su;
     }
     
     while(q--){
         ll a,b,c;
         cin>>a>>b>>c;
         
         a--;
         b--;
         c--;
         
          ll s1 = range(a, b,sum); 
        ll s2 = range(a, c,sum);
        ll s3 = range(b, c,sum); 

        cout << max({s1, s2, s3}) << '\n';
         
         
     }
      
      

  
    return 0;
}