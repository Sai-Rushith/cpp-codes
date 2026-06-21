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
   
     ll n,w;
     cin>>n>>w;

     iv(v,n);
 
     vll ans;
     //vector<vector<ll>>dp(n+1,vector<ll>(w+1,0));

    //  for(int i=1;i<=n;i++){
        
    //  } 

    ll sum =0;

            ll lb = (w + 1) / 2;

     bool flag = false;
        for (int i = 0; i < n; ++i) {
            if (v[i] >= lb && v[i] <= w) {
                cout<<1<<endl;
                cout<<(i+1) <<endl;
                flag = true;
              break;
            }
        }

        if(flag)continue;

    f(i,n){
        if( v[i] + sum <= w){sum+=v[i];
        ans.push_back(i+1);
    }
    
    }
    if(ans.size() == 0){
        cout<<-1<<endl;
        continue;
    }
    if(sum >= lb){
 cout<<ans.size()<<endl;
for(auto x:ans)cout<<x<<" ";
cout<<endl;
    }
    else{
        cout<<-1<<endl;
    }
   
      
      

  }
    return 0;
}