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
    
    ll n;
    cin>>n;

    string s;
    cin>>s;

     vll posa, posb;
    f(i,n){
        if(s[i] == 'a') posa.pb(i);
        else posb.pb(i);
    }
    ll ans =0;
    ll m = posa.size();
    
    if(m<=1){
        cout<<0<<endl;
        continue;
    }
     vll v(m);
    f(i,m){
   v[i]= posa[i] - i;
    }
    ll cost =0;
    ll med = v[m/2];
    for(auto x:v){
         cost += abs(x-med);
    }


    ans = cost;
    cost =0;
    m = posb.size();
    
    if(m<=1){
        cout<<0<<endl;
        continue;
    }

    vll v2(m);
    f(i,m){
        v2[i] = posb[i] - i;
    }
    med = v2[m/2];
    for(auto x:v2){
         cost += abs(x-med);
    }


    if(m<=1)cost =0;
    ans = min(ans, cost);
    cout<<ans<<endl;

  }
    return 0;
}