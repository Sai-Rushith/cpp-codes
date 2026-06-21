// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll,ll>>
#define vp vector<pair<ll,ll>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define pb push_back
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
        
const ll mod = 1e9 + 7;
const ll INF = numeric_limits<ll>::max() / 4;


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}

/*
  
got-->  0 1    4     8     12
ans-->      2    6     10
    
//first find the maximum of minimum distance 
 
dist -> 0 1 2 3 4 5 6 7 8 9 .....
        T T T T F F F F F .....

  // n , k , x
     slots left = x-k+1;
if(slots left <= k )
  {
}
  else{ 
   //place at gaps; 
  }
*/



void solve(){

     // code


    ll n,k,x;
    cin>>n>>k>>x;
    iv(v,n);

    if(k-1 == x){ 
          
        for(int i=0;i<k;i++){
            cout<<i<<" ";
        }
        cout<<endl;
        return;
         
    }


    ll free = x-k+1;
     
     sortall(v);
 
     ll s = 0,e=1e9;
    ll ans =-1;
     while(s<=e){ 
          
        ll mid = s + (e-s)/2; 
          
        bool ok = false;
         
        ll mini = INT_MAX;

        for(auto x:v){
             mini = min(mini,abs(x-mid));
        }
  
        if(mini>=mid){
            ans=mid;
            s=mid+1;
        }
        else e=mid-1;
         
         
     }

     cout<<ans<<endl;


      



     

     
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
