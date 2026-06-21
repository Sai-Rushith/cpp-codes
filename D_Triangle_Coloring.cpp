// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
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
const ll INF = numeric_limits<ll>::max() / 4;


using int64 = long long;

int64 MOD =998244353;
vector<int64> fact, invfact;

int64 modpow(int64 a, int64 e) {
    int64 r = 1 % MOD;
    a %= MOD;
    while (e > 0) {
        if (e & 1) r = (r * a) % MOD;
        a = (a * a) % MOD;
        e >>= 1;
    }
    return r;
}

void init(int MAXN, int64 mod) {
    MOD = mod;
    fact.assign(MAXN + 1, 1);
    invfact.assign(MAXN + 1, 1);
    for (int i = 1; i <= MAXN; ++i) fact[i] = fact[i-1] * i % MOD;

    invfact[MAXN] = modpow(fact[MAXN], MOD - 2);
    for (int i = MAXN; i >= 1; --i) invfact[i-1] = invfact[i] * i % MOD;
}


int64 nCr(int n, int k) {
    if (k < 0 || k > n) return 0;
    return fact[n] * (invfact[k] * invfact[n-k] % MOD) % MOD;
}

ll mul(ll a, ll b, ll m = MOD) { return ((a % m) * (b % m)) % m; }


void solve(){

     // code 

     ll n;
     cin>>n;
 
 ll i=0;
 ll ans=nCr(n/3,n/6);

   while(i<n){
     
    vll v(3);
    cin>>v[0]>>v[1]>>v[2];
    sortall(v);
       
   if(v[0] == v[2]){
    ans=mul(ans,3);

   }
   else if(v[0] == v[1])ans=mul(ans,2);
   
     
      
    i+=3;
   }

   
   cout<<ans<<endl;


     

     
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
    // cin>>t;
        const int MAXN = 2000000;            // adjust to largest n you need
    const int64 MODVAL = 998244353LL;  // must be prime for this method
    init(MAXN, MODVAL);

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
