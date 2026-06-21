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
     
  vll mp(n+1,0);
     ll ct=0;
    for(int i=0;i<n;i++){
        mp[v[i]] = 1;
        if(v[i] == 0)ct++;
    }
     
    vll miss(ct);
    for(int i=1;i<=n;i++){
           if(mp[i] == 0){
             miss.push_back(i);
           }
    }

   // ll ans =0;
   // sort(miss.begin(), miss.rend());
sortall(miss);
    for(int i=0;i<n;i++){
        if(v[i] == 0){
            v[i] = miss.back();
            miss.pop_back();
        }
      
    }
    ll ans =0;
for(int i=0;i<n;i++){
    if(v[i] != i+1){
        ans=i+1;
        break;
    }
}
ll last = 0;
for(int i=n;i>0;i--){
    if(v[i-1] != i){
        last=i;
        break;
    }
}
if(last == 0 && ans == 0){
    cout << 0 << endl;
    continue;
}
//cout<<ans<<" "<<last<<" ";
cout << last-ans+1 << endl;


    
    

      

  }
    return 0;
}