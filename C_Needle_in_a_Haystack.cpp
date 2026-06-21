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
     
     string s,t;
     cin>>s>>t;

     map<char,ll>mps,mpt;
 
     if(s.size()>t.size()){
        cout<<"Impossiible"<<endl;
        return;
     }
      
     for(int i=0;i<s.size();i++){
        mps[s[i]]++;
     }


      for(int i=0;i<t.size();i++){
        mpt[t[i]]++;
     }

     
     for(int i=0;i<s.size();i++){
          
        if(mps[s[i]] > mpt[s[i]]){
              cout<<"Impossible"<<endl;
               return;
        }
         
     }

    string du = t;
    sortall(du);


   
    string out;
    out.reserve(s.size());            
    for (char ch : du) {
        auto it = mps.find(ch);
        if (it != mps.end() && it->second > 0) {
            (it->second)--;             
            continue;                 
        }
        out.push_back(ch);
    }
  
   //cout<<out<<" ";
    //ll i=0;

    // while(i<(s.size()+t.size())){
    // ll j=i;
    //     while(j)


    // }
    ll cur=0;
for(int i=0;i<s.size();i++){
     char inse = s[i];
    ll idx=-1;
      ll si=out.size();
     for(int j=cur;j<si;j++){
          if(out[j]==inse){
           idx=j;
           cur=j;
           break;
          }
          else if(out[j]>inse){
            cur=j;
            idx=j;
            break;
          }
     }
     if(idx==-1){
        cur=si;
     }
//cout<<cur<<" ";
//  out.insert(cur, (string)inse); 
  out.insert(out.begin()+cur, inse);
      cur++;
}

   cout<<out<<endl;  
}


/*
logic:
 
*/

