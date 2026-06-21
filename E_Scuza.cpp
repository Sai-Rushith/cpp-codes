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

bool ok(ll &idx,vll&steps,ll &reach){ 
     
    if(steps[idx] <= reach)return true;
    else return false;  
     
}


void solve(){

     // code
 
 
     ll n;
     cin>>n;
     ll q;
     cin>>q;
     iv(hei,n);
     vll steps(n),smax(n);
      
       steps[0] = hei[0];
       smax[0]=hei[0];
       for(int i=1;i<n;i++){
        steps[i] = steps[i-1]+hei[i];
        smax[i] = max(smax[i-1],hei[i]);
       }
      
    for(int i=0;i<q;i++){ 
           ll reach ;
           cin>>reach; 
             
        ll s =0,e = n-1;
        ll ans=0;
       
        while(s<=e){ 
             
            ll mid = (s+e)/2;
        
          if(ok(mid,smax,reach)){
             ans=steps[mid];
             s=mid+1;
          }
          else e=mid-1;

        }

        cout<<ans<<" ";
          
    }
    cout<<endl;
    
     
}




 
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
