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

      ll du = n;
        ll pow3 = 1; 
        ll ans =0;
        ll y =0;

        while(du>0){
              ll rem = du%3;

              if(rem){
                  ll cost ;
                  if(y == 0)cost=3;
                  else{
                    cost = 3*pow3 + (y*(pow3/3));

                  }

                  ans+=(rem*cost);
              }
             
             du/=3;
             pow3*=3;
             ++y;
        }
     
      
      cout<<ans<<endl;

  }
    return 0;
}