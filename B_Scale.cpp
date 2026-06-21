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
/* 

 logic:

     

*/ 



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
    ll n,k;
    cin>>n>>k;

     vector<string> s(n);
        for (int i = 0; i < n; ++i) cin >> s[i];

     
        ll col = (n+k-1)/k;
    ll z=0;
   
   vector<vector<ll>>ans(col,vector<ll>(col));
  for(int i=0;i<n;i+=k){
    ll du=0;
    for(int j=0;j<n;j+=k){
     ans[z][du++] = s[i][j] - '0';
    }
    z++;
  }

    
  

  

  for(int i=0;i<col;i++){
    for(int j=0;j<col;j++){
        cout<<ans[i][j];
    }
    cout<<endl;
  }
     
      
      

  }
    return 0;
}