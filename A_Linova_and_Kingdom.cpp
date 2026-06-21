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

ll dfs(ll src,vector<bool>&vis,vvl&adj,vector<ll>&subtree){
    vis[src]=1;
    ll size=1;
    for(auto x:adj[src]){
        if(!vis[x]){
            size+=dfs(x,vis,adj,subtree);
        }
    }
    subtree[src]=size;
    return size;
}
 
 
int main() {

     #ifndef Sai_Rushith
     #endif
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    	//freopen("Error.txt", "w", stderr);
        
     ll t=1;
  //   cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
     }

}


void solve(){

     // code
     
     ll n,k;
     cin>>n>>k;

     vvl adj(n+1);

     for(int i=0;i<n-1;i++){
        ll u,v;
        cin>>u>>v;
   adj[u].push_back(v);
   adj[v].push_back(u);
     }
  
   vector<ll>dist(n+1,0);

   queue<ll>q;
  vector<bool>vis(n+1,0);
   q.push(1);
      vector<ll>subtree(n+1,0);
  
      ll si = dfs(1,vis,adj,subtree);
   
      f(i,n+1)vis[i]=0;
    
   while(!q.empty()){
      ll top = q.front();
      q.pop();
      vis[top]=1;
       
      for(auto x:adj[top]){
     
        if(!vis[x]){
   dist[x] = dist[top]+1;
   q.push(x);
        }
      }
     
   }
 
//    debug(subtree);
 
 for(int i=1;i<=n;i++){
    subtree[i]--;
 }
//    sortall(dist);
//    reverse(all(dist));
 
vll store(n);
for(int i=1;i<=n;i++){ 
    store[i-1] = dist[i]-subtree[i];
}
sortall(store);
reverse(all(store));
    
 ll ans=0;
 for(int i=0;i<k;i++){
    ans+=store[i];
 }
 cout<<ans<<endl;
    
       
}


/*
logic:
 
*/

