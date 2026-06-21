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

 
int main() {

     #ifndef Sai_Rushith
     #endif
 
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

 iv(v,n);

 vll odd,even;

 for(int i=0;i<n;i++){
    if(v[i]%2 == 0)even.pb(v[i]);
    else odd.pb(v[i]);
 }

 sort(even.rbegin(),even.rend());
 sort(odd.rbegin(),odd.rend());
    
 if(odd.size() == 0){
    for(int i=0;i<n;i++){
        cout<<0<<" ";
    }
    cout<<endl;
    return;
 }
 if(even.size() == 0){
    for(int i=0;i<n;i++){
       if(i%2 == 0){
        cout<<odd[0]<<" ";
        
       }
       else {
        cout<<0<<" ";
       }
    }
    cout<<endl;
    return;
}

 
ll best = odd[0];

vll prefe(even.size()+1,0);

// for(int i=0;i<odd.size();i++){
//     prefo[i+1]= prefo[i]+ odd[i];
// }
for(int i=0;i<even.size();i++){
    prefe[i+1]= prefe[i]+ even[i];
}
 

ll evensize = even.size();

for(ll i=1;i<=n;i++){ 
      int need =max(1LL,(i-evensize));

      if(need%2 ==0)need++;

      if(need> odd.size() || need>i){
        cout<<0<<" ";
        continue;
      }

      ll use = i-need;

      if(use < 0 || use> even.size()){
        cout<<0<<" ";
        continue;
      }

      ll ans = best+ prefe[use];
cout<<ans<<" ";
     
}
cout<<endl;
//   ll sum =odd[0];
//     }



    // for(auto x:ans)cout<<x<<" ";
    // cout<<endl;


     
}


/*
logic:
 
*/

