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
   
     ll n,m;
        cin>>n>>m;

        ll du = n;
      //  map<ll, ll> mp;
     vector<vector<int>> sets(n);
     vll ct(m+1, 0);
     ll got =0;
      for(int i=0;i<n;i++){
          ll x;
          cin>>x;
             sets[i].reserve(x);
          while(x--){
            ll y;
            cin>>y;
              sets[i].push_back(y);
            // mp[y]++;
             if (ct[y] == 0) ++got;
                ++ct[y];
          }
        }

        bool flag = true;
         du=1;
     
        if(got<m ){
            cout<<"NO"<<endl;
        }
        else{
            ll ways =0;
             ways += (got == m);
            bool ok = false,ok1= false;
             
            for(int i=0;i<n;i++){
                ll countt =got;
                for(auto x:sets[i]){
                    ct[x]--;
                    if(ct[x] == 0){
                        got--;
                    }
                }
                if(got == m)ways++;

                for(auto x:sets[i]){
                   if(ct[x] == 0)++got;
                    ct[x]++;
                }
                got = countt;
                if(ways >= 3){
                    ok = true;
                    break;
                }
               // if(got == m)ok1 = true;

            }



            if(ways>=3){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
              
            
             
 
             
        }
      
      

  }
    return 0;
}