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

     vll v(n*m);
     ll ct=0;

    for(int i=0;i<n*m;i++){
     ll x;
            cin>>x;
           
            if(x<0){
                v[i] = -1*x;
                ct++;
            }
            else
             v[i] = x;

        
     }
        ll sum=0;
       
     if(ct%2 == 0){
         for(auto x:v)sum+=x;
     }
     else{
        sortall(v);
         for(auto x:v){sum+=x;
      }
        //  cout<<v[0]<<" ";
         sum-=v[0];
         sum-=v[0];

     }

     cout<<sum<<endl;
      
      

  }
    return 0;
}