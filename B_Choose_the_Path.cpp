// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
//#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
#define vp vector<pair<ll,ll>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define pb push_back
#define ppb pop_back
#define mp make_pair
#define ff first
#define ss second
#define setbits __builtin_popcountll
#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
        
typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;
const ll MOD = 1e9 + 7;
const ll inf = LLONG_MAX;
void solve();
//----------------------------------------------debug---------------------------------------------------------------------//
#ifndef Sai_Rushith
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(lld t) {cerr << t;}
void _print(double t) {cerr << t;}
void _print(ull t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.ff); cerr << ","; _print(p.ss); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}
//------------------------------------------------------------------------------------------------------------------------------//

// Modular helpers
ll add(ll a, ll b, ll m = MOD) { return ((a % m) + (b % m) + m) % m; }
ll sub(ll a, ll b, ll m = MOD) { return ((a % m) - (b % m) + m) % m; }
ll mul(ll a, ll b, ll m = MOD) { return ((a % m) * (b % m)) % m; }
ll modexp(ll a, ll e, ll m = MOD) {
		a %= m;
		ll r = 1;
		while (e) {
				if (e & 1) r = mul(r, a, m);
				a = mul(a, a, m);
				e >>= 1;
		}
		return r;
}
ll inv(ll a, ll m = MOD) { return modexp(a, m - 2, m); }
ll gcd(ll a,ll b){ return b?gcd(b,a%b):a; }
ll lcm(ll a,ll b){ return a/gcd(a,b)*b; }

void bfs(int src, vector<vector<int>>& adj, vector<int>& dist){
    queue<int> q;
    q.push(src);
    dist[src]=0;
    while(!q.empty()){
        int u=q.front(); q.pop();
        for(int v:adj[u]){
            if(dist[v]==-1){
                dist[v]=dist[u]+1;
                q.push(v);
            }
        }
    }
}
void dfs(int u, vector<vector<int>>& adj, vector<int>& vis){
    vis[u]=1;
    for(int v:adj[u]){
        if(!vis[v]) dfs(v,adj,vis);
    }
}


vector<bool> sieve(int n){
    vector<bool> isprime(n+1,true);
    isprime[0]=isprime[1]=false;
    for(int i=2;i*i<=n;i++)
        if(isprime[i])
            for(int j=i*i;j<=n;j+=i)
                isprime[j]=false;
    return isprime;
}
ll nCr(ll n,ll r){
    if(r<0||r>n) return 0;
    ll res=1;
    for(ll i=1;i<=r;i++)
        res=res*(n-r+i)/i;
    return res;
}


// Returns all factors (divisors) of n in sorted order
vector<ll> get_factors(ll n){
    vector<ll> f;
    for(ll i = 1; i * i <= n; i++){
        if(n % i == 0){
            f.push_back(i);
            if(i != n / i)
                f.push_back(n / i);
        }
    }
    sort(f.begin(), f.end());
    return f;
}
// vector<int> pf;
// void primeify(int sz) {
//     pf.resize(sz + 1);
//     for (int i = 2; i < sz; i++) {
//         if (!pf[i]) {
//             pf[i] = i;
//             for (int j = i * i; j < sz; j += i) pf[j] = i;
//         }
//     }
// }
 
// vector<int> fact;
// void factify(int sz) {
//     fact.resize(sz + 1);
//     fact[0] = 1;
//     for (int i = 1; i <= sz; i++) fact[i] = fact[i - 1] * i % mod;
// }


 
int main() {

     #ifndef Sai_Rushith
     #endif
  
     fastio();
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    	//freopen("Error.txt", "w", stderr);
        
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
     }

}


void solve(){

     // code
    
     ll n,m;
     cin>>n>>m;
 if(n>m)swap(n,m);
     ll ans = (m*(m+1))/2;
    
  ll hei = n-1;
  hei=hei*2;
   ll total = m+hei;
   ll finalans = (total*(total+1))/2;
      cout<<finalans+ans<<endl;



     
}


/*
logic:
 
*/

