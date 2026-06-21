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

// ll findxor(ll l, ll r,vll &v){

//       if (l > r) return 0;   

//     ll xorr =v[l];
//     for(int i=l+1;i<=r;i++)xorr^=v[i];
//     return xorr; 
// }

int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
    ll n;
    cin>>n;
    iv(v,n);

   bool ans = false;
   ll xorr = v[0];
   vll pre(n);
   pre[0] = xorr;
   for(int i=1;i<n;i++){
    xorr^=v[i];
    pre[i]=xorr;
   }
   xorr = v[n-1];
   vll suf(n);
   suf[n-1] = xorr;

     for(int i=n-2;i>=0;i--){
    xorr^=v[i];
    suf[i]=xorr;
   }
      auto findxor = [&](int l, int r) -> ll {
            if (l > r) return 0;
            if (l == 0) return pre[r];
            return pre[r] ^ pre[l-1];
        };

   for (int i = 0; i <= n-2 && !ans; ++i) {
            if (findxor(0,i) == findxor(i+1,n-1)) ans = true;
        }
   
        if(ans){
            cout<<"YES"<<endl;
            continue;
        }

   for(int i=0;i<n-2 &&!ans;i++){
    for(int j=i+1;j<n-1 && !ans ;j++){
         ll left = findxor(0,i);
         ll mid = findxor(i+1,j);
         ll right = findxor(j+1,n-1);
         
         if(left == mid && mid == right){
            ans = true;
            break;
         }

    }
   }
    

if(ans)yes;
else no;
      

  }
    return 0;
}