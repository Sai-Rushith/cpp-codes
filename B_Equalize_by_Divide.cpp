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
 
     vector<pair<ll,ll>>v(n);

     f(i,n){
         cin>>v[i].first;
         v[i].second=i+1;
     }

     sortall(v);

     ll mini = v[0].first;
     ll maxi = v[n-1].first;

     if(mini == maxi){
        cout<<0<<endl;
        return;
     }

     bool flag =false;

     f(i,n){
        if(v[i].first == 1){
            flag=true;
            break;
        }
     }
    
      if(flag){
        cout<<-1<<endl;
        return;
      }
  
      vector<pair<ll,ll>>res;
   
        
       
      for(int i=n-1;i>0;i--){
      
        ll num = v[i].first;
        ll den = v[i-1].first;

        //  ll div = (num + den -1)/den;

        //  if(div >=2){
        //     res.push_back({v[i].second, v[i-1].second});
        //     v[i].first = (num + den -1)/den;
        //  }
         
        while(num > den){
            res.push_back({v[i].second, v[i-1].second});
            num = (num + den -1)/den;
        }
           v[i].first = num; 

      }

     // sortall(res);
 
     sortall(v);
    //  for(auto y:v)cout<<y.first<<" ";
    //  cout<<endl;
 
      if(v[0].first == v[n-1].first){
      cout<<res.size()<<endl;
        for(auto x:res){
            cout<<x.first<<" "<<x.second<<endl;
        }
        return;
      }

    
  ll fi = v[0].first;

  if(fi == 2){
      for(int i=n-1;i>0;i--){
          while(v[i].first > fi){
            res.push_back({v[i].second, v[0].second});
            v[i].first = (v[i].first+1)/fi;
          }
      }

      cout<<res.size()<<endl;
        for(auto x:res){
            cout<<x.first<<" "<<x.second<<endl;
        }
        return;
     
     
  }

    while(true){
   
        sortall(v);

        ll mini = v[0].first;
        ll maxi = v[n-1].first;
        if(mini == maxi)break;
 
        while(maxi > mini){
            res.push_back({v[n-1].second, v[0].second});
            maxi = (maxi + mini -1)/mini;
        }
        v[n-1].first = maxi;

         

        
      }

        cout<<res.size()<<endl;
            for(auto x:res){
                cout<<x.first<<" "<<x.second<<endl;
            }
      
  
  


           
      


     

     
}


/*
logic:
 
*/

