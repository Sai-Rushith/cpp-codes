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
      iv(v,n);
      map<ll,ll>mp;
      sortall(v);
      f(i,n){
        mp[v[i]]++;
      }
      map<ll,ll>du;
      ll ans =0;
      set<ll>st;
      for(auto x:mp){
       // du[x.second]++;
           if(!st.count(x.second)){
            ans+=x.second;
            st.insert(x.second);
           }
           else{
            ll n1 = x.second;
             while(st.count(n1) && n1>0){
                n1--;
             }
             ans+=n1;
             st.insert(n1);

           }

        //cout<<x.second<<" ";
      }
    //   ll ans=0;
    //   set<int>st;
  


//       for(auto y:du){
//       //  cout<<y.second<<" ";
//         if(y.second>=2 && !st.count(y.first)){
//             ll n=y.first;
// //             while(n ){
// //                  if(!st.count(n)){
// //   ans+=n;
// //             st.insert(n);
// //                  }
          
// //             n--;

// //             }
//              ans+=(n*(n+1))/2;
//         }
//         else{
//  ans+=y.first;
//  st.insert(y.first);
//         }
    


//     }

      cout<<ans<<endl;

      
      

  }
    return 0;
}