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
       ll n,p;
        cin>>n>>p;
        vector<ll>arr(n),pre(n+1,0);
        ll ans=0;
        for(ll i=0;i<n;i++) {
            cin>>arr[i];
            ans+=arr[i];
            
        }
        sort(arr.begin(),arr.end());
        ll mini=LLONG_MAX;
        ll k=p;
        for(int i=0;i<n;i++){
            pre[i+1]=pre[i]+arr[i];
        }
        while(k>=0){
            ll s1=pre[2*k];
            if(k<p) s1+=pre[n]-pre[n-(p-k)];
            mini=min(mini,s1);
            k--;
        }
        cout<<ans-mini<<"\n";
//  ll n,k;
//  cin>>n>>k;
//   vll v;

//  for(int i=0;i<n;i++){
//     ll x;
//     cin>>x;
//     v.pb(x);
//  }

//   sortall(v);
//  ll p1=0,p2=1;
//  ll sum1=0;

//  for(int i=0;i<v.size()-k;i++){
//     sum1+=v[i];
//  }

//   while(k-- && v.size()>=1 ){
    
//     ll mini = v[p1];
//     ll mini2 = v[p2];
 
//     ll maxi = v[v.size()-1];

//     if(mini+ mini2<=maxi){
//              p1+=2;
//              p2+=2;
//     }else{
//         v.pop_back();
//     }


//   }

//   ll sum=0;
//   //cout<<p1<<" ";
//     for(int i=p1;i<v.size();i++){
//         sum+=v[i];
//     }
//     ll sum3=0; 

//     for(int i=2*k-1;i<v.size();i++){
//         sum3+=v[i];
//     }

    
     
//     cout<<max(sum1,max(sum,sum3))<<endl;
     
}


/*
logic:
 
*/

