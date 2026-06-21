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



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
      
    ll n;
    cin>>n;

  ll m=n*2;

    vll ans(m+1,0);
   
    ans[n+1]= n;

    ll du=n;
    for(int i=1;i<=n;i++){
        ans[i]=du;
        du--;
    }
    ans[n+1]=n;

     du=1;
    for(int i=n+2;i<=m;i++){
        ans[i]=du++;
    }
    
    for(int i=1;i<=m;i++)cout<<ans[i]<<" ";
    cout<<endl;

    
  
      

  }
    return 0;
}