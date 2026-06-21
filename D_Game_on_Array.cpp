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

   map<ll,ll> fre;

    for(auto x:mp){
       fre[x.second] += x.first;
    }

   // sort(freqs.rbegin(),freqs.rend());
 
   ll a=0,b=0;
  vector<pair<ll,ll>>odd;
   for(auto x:fre){
  //  cout<<x.first<<" "<<x.second<<endl;
    if(x.second%2 == 0){
        ll du = x.second/2;
        a+=(x.first * du);
        b+=(x.first*du);
    }
    else{
        odd.emplace_back(x.first,x.second);
    }

   }
  // cout<<a<<" "<<b<<" ";

   sort(odd.rbegin(),odd.rend());

   ll fi =1;

   for(auto x:odd){
      if(fi){
        if(x.second == 1){
            a+=(x.first);
        }
        else{
  ll s = x.first;
        ll e = x.second/2;

        a+=((e+1)*s);
        b+=(e*s);
        }
      
        fi=0;
      }
      else{
       if(x.second == 1){
            b+=(x.first);
        }
        else{
  ll s = x.first;
        ll e = x.second/2;

        b+=((e+1)*s);
        a+=(e*s);
        }
      
        fi=1;
      }
   }

     
   cout<<a<<" "<<b<<endl;
      
      

  }
    return 0;
}