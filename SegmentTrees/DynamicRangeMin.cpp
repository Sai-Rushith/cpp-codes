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
    // cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
     }

}
vector<ll>segments(2*1e7);
 
void buildsegmentTree(ll index,ll l,ll r,vll&v,ll n){
      
    if(l == r){
        segments[index] = v[l];
        return;
    }
  ll mid =(l+r)/2;
    buildsegmentTree(2*index+1,l,mid,v,n);
    buildsegmentTree(2*index+2,mid+1,r,v,n);
      
    segments[index] = min(segments[2*index+1],segments[2*index+2]);
    return;
}

ll output(ll index,ll low,ll high,ll l,ll r){
      
    if(low>=l && high<=r){
        return segments[index];
    }
     
    ll mid = (low+high)/2;
    
    if(low>r || high<l){
        return INT_MAX;
    }

    ll left = output(2*index+1,low,mid,l,r);
    ll right=output(2*index+2,mid+1,high,l,r);
     
    return min(left,right);

}

void update(ll index,ll l,ll r,ll&pos,ll&val){
  
    if(l == r){
    
        segments[index]=val;
        return;
    }
 
    ll mid = (l+r)/2;

    if(pos<=mid){
      update(2*index+1,l,mid,pos,val);    
    }
    else{
        update(2*index+2,mid+1,r,pos,val);
    }
    segments[index] = min(segments[2*index+1],segments[2*index+2]);
      
}

void solve(){

     // code
    
 ll n,q;
 cin>>n>>q;
  
  
 iv(v,n); 
 
 buildsegmentTree(1,0,n-1,v,n);

 while(q--){

    ll ty,l,r;
    cin>>ty>>l>>r;
    l--,r--;
     
    if(ty == 1){
            r++;
            update(1,0,n-1,l,r);
            
    }
    else{
        cout<<output(1,0,n-1,l,r)<<endl;
    }
     
     
 
 }
     
}


/*
logic:
 
*/

