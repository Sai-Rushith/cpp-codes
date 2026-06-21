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
/*
 a - 0
 b - 1
 c - 2
 d - 3
 dp[i][j] = states the no of ways we can get after ith sec and at jth position   
  
 dp[i][j] = dp[i-1][0] + dp[i-1][1] + dp[i-1][2] for j =3 cause we have to change position for sure 
 // so k!=j then add

 this wont work cause it is 1e7

 */


void solve(){

     // code

     ll n ;
     cin>>n;

    //  vector<vector<ll>>dp(n+1,vector<ll>(4,0));
    //  dp[0][3] =1;

    //  for(int i=1;i<=n;i++){
          
    //     for(int j=0;j<=3;j++){
    //         if(j!=)
    //     }
          

    //  }


    ll a,b,c,d;
d=1;
 ll aa,bb,cc,dd;
 a = b=c=aa=bb=cc=dd=0;
  
 for(int i=0;i<n;i++){
 
    aa = b+c+d;
    bb =a+c+d;
    cc = a+b+d;
    dd =a+b+c;
    a=aa%mod;
    b=bb%mod;
    c=cc%mod;
    d=dd%mod;

 }
    
 cout<<d<<endl;


     

     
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
    // cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
