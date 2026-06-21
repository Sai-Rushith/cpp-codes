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
     iv(v,n);

     map<ll,ll>mp;

     for(auto x:v)mp[x]++;

     bool flag = true;
     ll extra =0;
     vector<bool>index(n,0);
  vector<ll>store(n,0);
    
     for(auto x:mp){
        if(x.first != x.second){
            if(x.second % x.first == 0){
                   ll extraindex =((x.second-x.first)/x.first);
                   if(extraindex){  
                    index[x.first] = 1;
                 store[x.first] = extraindex;
                   }
                  extra+=extraindex;
            }
          else{
            flag = false;
            break;
          }
        }
     }
 
     ll tot = mp.size()+extra;
     if(flag && tot<=n){
        vector<vector<ll>>order(n+1);

        ll num=1;
        for(auto x:mp){
            if(index[x.first]){
                ll du = x.first;
                  while(du--){
              //  cout<<num<<" ";
                order[x.first].push_back(num);
               }
               num++;
             
                 while(store[x.first]-- ){
                      ll du = x.first;
                    while(du--){
               // cout<<num<<" ";
                 order[x.first].push_back(num);
               }
                    num++;
                 }
            }
            else{
               while(mp[x.second]--){
              //  cout<<num<<" ";
                 order[x.first].push_back(num);
               }
               num++;
            }
          
        }
//         for(auto i:order){
//             //cout<<i<<"-";
//   for(auto x:i){
//              cout<<x<<" ";
//         }
//         cout<<endl;
//         }
      
for(int i=0;i<n;i++){
    cout<<order[v[i]].back()<<" ";
    order[v[i]].pop_back();
}
         
       cout<<endl;

     } 
     else{
        cout<<-1<<endl;
     }
      
      

  }
    return 0;
}