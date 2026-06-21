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
   
  ll num;
  cin>>num;

    for(ll i=num;;i++){
          string dum = to_string(i);
          bool flag = true;

          for(auto x:dum){
            ll deno = x - '0';
            if(deno >0 && i%deno != 0){
                flag = false;
                break;
            }
            
          }

          if(flag){
            cout<<i<<endl;
            break;
          }

    }

  }
    return 0;
}