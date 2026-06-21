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

     string s;
     cin>>s;

   ll q;
   cin>>q;

    ll xor1=0,xor0=0;

    for(int i=0;i<n;i++){
        if(s[i] == '1')xor1^=v[i];
        else xor0^=v[i];
    }

    vll pref(n);
    pref[0] = v[0];
     for(int i=1;i<n;i++){
        pref[i] = pref[i-1]^v[i];
     }

    while(q--){
         ll x;
         cin>>x;
         
         if(x == 1){
  
               ll l,r;
               cin>>l>>r;
               l--,r--;
             xor1^=(pref[r]);
             if(l!=0)
             xor1^=(pref[l-1]);  

             xor0^=(pref[r]);
             if(l!=0)
             xor0^=(pref[l-1]);  
         
              
             
         }
         else{
           ll ty;
           cin>>ty;

           if(ty == 1){
            cout<<xor1<<" ";
           }
           else cout<<xor0<<" ";
             
         }

    }
    cout<<endl;
     

     
}


/*
logic:
12345  
00011
 
pairs of idx of 1 & 0 -> 4 5                 1 3
          after 1st op-> 5 5 , (3,3) ---(1,2) ,(4,4)
                2nd op -> 1,1 5,5 3,3 ---- 2,2 4,4
                does it take much longer time if 010101010101....
                then almost n iterations so it doesn't work 
                so now how?
                prefix xor but how
                ex:
                 1 2 3 4 5
            pf-> 1 3 0 4 1
             
                   2^3^4 = 5
            if i want 2 to 4  then -> pre[1]^pre[4]? = 5
            but how can i get the starting and last index of given 0 or 1
            what do flips do to the xor?
         so precompute prefix xors and store xor1 and xor0 and then for very 
         query just so prefix xor of l and r with both and cout<<ans;
5
1 3 4 -> 00101
1 1 1 -> 10101
1 3 4 -> 10011
1 2 4 -> 11101
  2 0 -> 
*/

