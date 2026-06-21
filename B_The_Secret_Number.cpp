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

 vll ans;
     ll k =1;
 
     ll ten =10;
     while(k){
  ll de = 1+ten;
 
      if(de>n)break;
        if (n % de == 0) {
                ans.push_back(n / de);
            }
    
               if (ten > LLONG_MAX/10) break;
            ten*=10;

   
     }
      
        if (ans.empty()) {
            cout << 0<<endl;
        } else {
          sortall(ans);
            ans.erase(unique(ans.begin(), ans.end()), ans.end());
            cout << ans.size()<<endl;
            for (int i = 0; i < ans.size(); ++i) {
              
                cout << ans[i]<<" ";
            }
            cout << '\n';
        }

  }
    return 0;
}