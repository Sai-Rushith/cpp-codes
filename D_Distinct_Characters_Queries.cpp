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
struct node{
  
    vector<ll>freq;
    node():freq(26,0){}
     
};
 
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
vector<node>segments;
node merge(const node& l,const node&r){
   node ans;

   for(int i=0;i<26;i++){
    ans.freq[i] = l.freq[i]+r.freq[i];
   }
   return ans;
}
 
void buildsegmentTree(ll index,ll l,ll r,string&s){
      
    if(l == r){
        segments[index].freq[s[l]-'a'] = 1;
        return;
    }
  ll mid =(l+r)/2;
    buildsegmentTree(2*index+1,l,mid,s);
    buildsegmentTree(2*index+2,mid+1,r,s);
      
    segments[index] = merge(segments[2*index+1],segments[2*index+2]);
  
} 

ll si(const node&l){
     ll ans=0;
     for(int i=0;i<26;i++){
        if(l.freq[i]>0)ans++;
     }
     return ans;
     
}

node output(ll index,ll low,ll high,ll l,ll r){
      
    if(low>=l && high<=r){
        return segments[index];
    }
     
    ll mid = (low+high)/2;
    
    if(low>r || high<l){
        return node();
    }

    node left = output(2*index+1,low,mid,l,r);
    node right=output(2*index+2,mid+1,high,l,r);
     
    return merge(left,right);

}

void update(ll index,ll l,ll r,ll&pos,char&val){
  
    if(l == r){
    
        // segments[index]=val;
        for(int i=0;i<26;i++){
            segments[index].freq[i]=0;
        }
      //  fill(segments[index].freq.begin(),segments[index].freq.end(),0);
    segments[index].freq[val-'a']=1;

        return;
    }
 
    ll mid = (l+r)/2;

    if(pos<=mid){
      update(2*index+1,l,mid,pos,val);    
    }
    else{
        update(2*index+2,mid+1,r,pos,val);
    }
   segments[index] = merge(segments[2*index+1],segments[2*index+2]);
      
}

void solve(){

     // code
    
string s;
cin>>s;
ll q;
cin>>q;
 ll n=s.size();
 segments.resize(4*n);
 buildsegmentTree(0,0,n-1,s);

 //cout<<segments[0].freq[0]<<endl;
 while(q--){

    ll ty,l;    
    cin>>ty>>l;
    l--;
     
    if(ty == 1){
         char take;
         cin>>take;
            update(0,0,n-1,l,take);
            
    }
    else{
        ll r;
        cin>>r;
        r--;
        node ans =output(0,0,n-1,l,r);
          
        ll du=0;
        for(int i=0;i<26;i++){
            if(ans.freq[i]>0)du++;
        }
        cout<<du<<endl;
         
    }
     
     
 
 }
     
}


/*
logic:
 
*/

