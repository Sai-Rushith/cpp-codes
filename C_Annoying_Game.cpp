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



void solve(){

     // code
    
 ll n,k;
 cin>>n>>k;
  
  iv(a,n);
  iv(b,n);
  
  if( k%2 != 0){
 
    // ll maxi =0;
    // ll idx=-1;
    // for(int i=0;i<n;i++){
        
    //     if(b[i]>maxi){
    //         maxi=b[i];
    //         idx=i;
    //     }

    // }

    // a[idx]+=maxi;
 
    vll left(n),right(n);
    left[0]=a[0];
    for(int i=1;i<n;i++){
       left[i] = max(a[i],left[i-1]+a[i]);
    }

  right[n-1]=a[n-1];
    for(int i=n-2;i>=0;i--){
       right[i] = max(a[i],right[i+1]+a[i]);
    }

    

     
  ll cur = a[0];
    ll best = a[0];
    ll curl = 0;
 
    for (int i = 1;i<n;i++) {
        if (a[i]>cur+a[i]) {
            cur = a[i];
            curl = i;
        } else {
            cur = cur+a[i];
        }
        if (cur > best) {
            best =cur;
        
        }
    }
    ll ans = best;

    f(i,n){
        ll du =left[i]+right[i]-a[i]+b[i];
        ans = max(ans,du);
    }

    // ll maxi = 0;

    // for(int i=bestl;i<=bestr;i++){
    //     maxi = max(maxi,b[i]);
    // }

    cout<<ans<<endl;
    
  }
  else{
     
    ll cur = a[0];
    ll best = a[0];
    ll curl = 0;
    ll bestl = 0, bestr = 0;
    for (int i = 1;i<n;i++) {
        if (a[i] > cur+a[i]) {
            cur = a[i];
        } else {
            cur =cur+a[i];
        }
        if (cur > best) {
            best =cur;
        }
    }

    // ll maxi = 0;

    // for(int i=bestl;i<=bestr;i++){
    //     maxi = max(maxi,b[i]);
    // }

    cout<<best<<endl;
    
     
    
     

  }


     

     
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
