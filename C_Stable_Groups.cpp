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
const ll INF = numeric_limits<ll>::max() / 4;



void solve(){

     // code
     
     ll n,k,x;
     cin>>n>>k>>x;


     iv(v,n);
     sortall(v);

     vll difst;

   
      ll gr =0;
      ll diff=0;

  for(int i=1;i<n;i++){
   
        ll dif = v[i]-v[i-1];  
 
      if(dif>x){
            gr++;
             difst.push_back(dif);
        }
     //   cout<<v[i]<<" ";
  }

  sortall(difst);

 
  
    
    for(auto x1:difst){
 
        ll difff = x1;
        ll req = difff/x -1;
       req+=(difff%x != 0);
      //   cout<<req<<" "<<x<<endl;
        if(k>=req){
            gr--;
            k-=req;
        }
     
         
    }
   

   
   

    

  cout<<gr+1<<endl;

   

     
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
//     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
