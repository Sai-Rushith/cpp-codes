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


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
    
    ll n;
    cin>>n;
    vll v(n+1);
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }

    string s;
    cin>>s;
    vll black(n+1,0);

    for(int i=1;i<=n;i++){
        if(s[i-1] == '0')black[i]=1;
    }

    vector<bool>vis(n+1,0);
 
    vll ans(n+1,0);
    for(int i=1;i<=n;i++){
                  if (vis[i]) continue;
            
            vll seq;
    ll cur = i;
            while (!vis[cur]) {
                vis[cur] = 1;

                seq.push_back(cur);
                cur = v[cur];
            }
            ll cnt = 0;
            for (auto y : seq) cnt += black[y];
      
            for (auto x : seq) ans[x] = cnt;

    }
      
 
    for(int i=1;i<=n;i++)cout<<ans[i]<<" ";
    cout<<endl;

  }
    return 0;
}