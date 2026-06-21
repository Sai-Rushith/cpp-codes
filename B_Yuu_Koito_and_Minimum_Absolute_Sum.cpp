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


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}




void solve(){

     // code
    

 
     ll n;
     cin>>n;

     iv(v,n); 
      

     
        ll ans;
        if (v[0]!=-1 && v[n-1] !=-1) {
            ans = abs(v[n-1]-v[0]);
    
            f(i,n){
                if(v[i] == -1)v[i]=0;
            }
        } else {
           
            ans = 0;
           
            if(v[0] ==-1 && v[n-1] == -1){
                v[0]=0;
                v[n-1]=0;
            }
            else if(v[0] == -1){
                v[0] = v[n-1];
            }
            else {
                v[n-1] = v[0];
            }
         
             f(i,n){
                if(v[i] == -1)v[i]=0;
            }
        }

        cout<<ans<<endl;

        f(i,n)cout<<v[i]<<" ";
        cout<<endl;

     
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
