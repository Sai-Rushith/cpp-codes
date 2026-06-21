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
        
const ll mod = 998244353;
const int ba = 1001; 

ll func(ll i,ll lasta,ll lastb, ll n, vll &a, vll &b,  map<ll, ll> &dp) {
    // if (i == n){
    //     bool sorted = true;
    //     bool flag = true;
    //     for(int j = 0;j<n-1; j++) {    
    //         if (a[j] > a[j + 1]) {
    //             sorted = false;
    //             break;
    //         }
    //     }
    //     for(int j = 0; j < n - 1; j++) {
    //         if (b[j] > b[j + 1]) {
    //             flag = false;
    //             break;
    //         }
    //     }
    //     if (sorted && flag) return 1;
    //     else return 0;

       
    // }
    
    if (i == n) return 1;
      ll key =i *ba * ba +lasta * ba +lastb;
  auto it = dp.find(key);
     if (it != dp.end()) return it->second;
  
    ll res=0;
    if (a[i] >= lasta && b[i] >= lastb) {
        res += func(i+1, a[i], b[i],n, a, b, dp);
        if (res >= mod) res -= mod;
    }
   
      if (b[i] >= lasta && a[i] >= lastb) {
        res += func(i+1, b[i], a[i],n,a, b, dp);
        if (res >= mod) res -= mod;
    }
   // swap(a[i], b[i]); 
     
 dp[key] = res;
    return res;
}

int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
    
    ll n;
    cin>>n;
    iv(a,n);
    iv(b,n);
      map<ll, ll> dp;
    
    cout<<func(0,0,0,n, a, b, dp)%mod<<endl;

  }
    return 0;
}