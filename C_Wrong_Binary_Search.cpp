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
     vll ans(n+1, 0);

     for(int i=0;i<n;i++){
      //  char x = s[i];
       if(s[i] == '1')
        ans[i+1] = i+1;
     }
 
    //  for(auto x:ans){
    //      cout<<x<<" ";
    //  }
    //  cout<<"  ";
    vll ct;
    ll du=0;
    for(int i=1;i<=n;i++){
 
        if(ans[i] == 0){
            du++;
        }
        else{
            if(du)
            ct.pb(du);
            du=0;
        }
    }
         if(du)
            ct.pb(du);
bool flag = false;
    for(auto x:ct){
      if(x == 1){
        flag = true;
      }
    }
    if(flag){
        cout<<"NO"<<endl;
    }
    else{
        
        cout<<"YES"<<endl;
   
        vector<pair<ll,ll>>store;
        ll l =1,r=1;

        for(int i=1;i<=n;i++){
            if(ans[i] == 0){
                r++;
            }
            else{
                if(l != r){
                    store.pb({l,r-1});
                }
                l = r = i+1;
            }
        }
        if(l != r){
                    store.pb({l,r-1});
                }

        for(auto x:store){
            ll l = x.first;
            ll r = x.second;
        if(r-l == 1){
            ans[l] = r;
            ans[r] = l;
        }
        else{
            ans[l] = r;
            for(int i=l+1;i<=r;i++){
                ans[i] = i-1;
            }
        }
     //   cout<<l<<" "<<r<<endl;
        }

    //     for(auto x:store){
    //         ll l = x.first;
    //         ll r = x.second;
    //         for(int i=l;i<r;i++){
    //             ans[i] = i-l+1;
    //         }
    //     }




    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
        cout<<endl;

    }
    // cout<<endl;
      
      

  }
    return 0;
}