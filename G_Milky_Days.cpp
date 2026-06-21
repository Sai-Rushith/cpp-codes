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
    

     

     
}


/*
logic:

   2 3 3
   n m k

   he need m liters of milk for each day
   he has 2(n) types of milk 
    with each from day d1 + k-1 days so here 
    
    1 5 so it starts from day 1 and exp after 1+3 = 4th day we can use before 4th day
       and it has 5 liters 
    2 7  has 7 liters until 5th day not includeing 5th day
 
     milk factory day  is the day when he drinks m liters
   so he should drink 3 liters per day

   day 1  2   3   4  5  6 7 8 9
 has   5  12  12  12 7  0
 day 1? yes cause he will take 3 and rem =2; yes
 day 2? yes he has rem+7 = 9 so now rem = 6;yes
 day 3? yes he has rem>=m so now rem =3;yes
 day 4? yes he has rem?=3 so now rem=0;yes
  day 5? no rem==0

  so ans=4
  but here ans=3;
  cause we have to drink only the latest one not the greedy one 

  so another example
   4 5 2
   n m k
   1st->1 9
   2nd->2 6
   3rd->4 9
   4th->5 6
   
   day-> 1 2 3 4 5 6 7 8 
      
   1st milk is used until day 1 only 
   2nd milk is used in the day 2 only 

   3rd is on day 4
   4th is on day 5


   day 1 is from 1st 
    day 2 is from 2nd
    day 3 nothing

    day 4 is from 3rd
    day 5 is from 4th

 
   ans is 4
   

*/

