// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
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
    
 ll n,k;
 cin>>n>>k;

 string s;
 cin>>s;
 
 ll ans=0;
 ll force =0;
 bool flag=false;
ll awake = -1; 
 for(int i=0;i<n;i++){
    // if(s[i] == '0'){
    //     // if(force>k){
    //     //     force=0;
    //     //     ans++;
    //     // }
    //      if(flag){
    //         force++;
    //         if(force>=k){
    //             flag=false;
    //             if(force>k)ans++;
    //             force=0;

    //         }
    //      }
    //      else{
    //          ans++;
    //      }


    // }
    // else{
         
    //    flag=true;

    // }
      if(s[i] == '1'){
               
                awake = max(awake, i + k);
            } else { 
                if(i <= awake){
              
                } else {
                   
                    ans++;
                }
            }
 }

     cout<<ans<<endl;

     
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
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
