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

    ll k=0;
  ll maxibit = 0;
    
  ll last = n-1;

  while(true){
    if(last & (1LL <<k)){
        maxibit =k;
    }
    k++;
    if(k>32)break;
  }
//cout<<maxibit<<" ";
  ll change = 1<<maxibit;
  ll idx =0;
  vll ans(n);
  for(int i=0;i<n;i++){
    ans[i] =i;
    if(i == change)idx=i;
  }

  reverse(ans.begin(),ans.begin()+(idx));

  for(auto x:ans)cout<<x<<" ";


   cout<<endl;
     
      
      

  }
    return 0;
}