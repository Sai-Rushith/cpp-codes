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
     iv(v,n);

     map<ll,ll>mp;
     for(int i=0;i<n;i++){
        mp[v[i]]++;
     }
    //  ll maxi = *max_element(all(v));
    //  ll sum = 

    ll ans =0;
    ll sum =0;
    vll even,odd;
    ll ct =0;
    for(auto x:mp){
        if(x.second%2 == 0){
            ct +=x.second;
           ans+= x.second;
           sum+= x.second*x.first;
        }
        else{
          odd.push_back(x.first);
          sum = sum + (x.second -1)*x.first;
          ct += (x.second -1);
        }
    }
    sort(odd.rbegin(), odd.rend());
 
    vll du;
   for(auto x:odd){
      if(du.size()>=2){
        break;
      }
 
      sum+=x;
      du.push_back(x);
      ct++; 

      if(x < (sum-x)){

      }
      else{
        du.pop_back();
        ct--;
        sum-=x;
      }

    

   }

   
    if(ct>2)
   cout<<sum<<endl;
   else cout<<0<<endl;


      

  }
    return 0;
}