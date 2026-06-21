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
    
     ll n;
     cin>>n;

 
 
 
     vll ans = {0};
    
   

        for(int i=1;i<=n;i++){
            // ll siz =ans.size();
            // for(int j=siz-1;j>=0;j--){
            //    ans.push_back(ans[j]^(1<<i));
            //    cout<<(ans[j]^(1<<i))<<" ";
            // }
            // cout<<endl;
 
            ll h = (1<<(i-1));
            vll du;
                   du.reserve(1<<i);
            for(auto x:ans){
               du.push_back((x << 1)|1);
            }

              for (int x =0;x<h;x++) du.push_back(x<<1);
          ans.swap(du);

        }
    //  while(du--){
    //     ll num = (1<<du)-1;
    //     if(num!=0)
    //     ans.push_back(num);
    //     if(num!=0)
    //     vis[num]=1;
    //  }


   
     for(auto x:ans){
        cout<<x<<" ";
     }
     cout<<endl;
     
}


/*
logic:
 
*/

