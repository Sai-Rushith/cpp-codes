// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;

ll mex(const vector<ll>& a) {
    ll n = (ll)a.size();
    // Use char to avoid vector<bool> specialization quirks and keep memory small
    vector<char> seen(n + 1, 0); // indices 0..n
    for (auto x : a) {
        if (x >= 0 && x <= n) seen[x] = 1;
    }
    for (int i = 0; i <= n; ++i) if (!seen[i]) return i;
    return n; // fallback (practically never reached because loop returns)
}
bool ok(ll mid,vll v,ll k){
    if(mid == 0)return true;
    ll n =v.size();
    ll ct=0;
    ll need = mid;
    ll seg=0;
    vll vis(mid,0);
    for(int i=0;i<n;i++){
        if(v[i]>=0 && v[i]<mid && !vis[v[i]]){
            need--;
            vis[v[i]]=1;
        }
        if(need == 0){
            seg++;
            fill(vis.begin(),vis.end(),0);
            need=mid;
        }
    }

    return seg>=k;
}

int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
     ll n;
     cin>>n;
     ll k;
     cin>>k;

     iv(v,n);
     ll mexx = mex(v);
     if(k == 1)
     cout<<mexx<<endl;
      else {
          ll s=0,e=mexx+1;
            ll ans = 0;
          while(s<=e){
            ll mid = (s+e)/2;
             if(ok(mid,v,k)){
                ans=mid;
               s=mid+1;
             }
             else e=mid-1;

          }
          cout<<ans<<endl;

      }
      

  }
    return 0;
}