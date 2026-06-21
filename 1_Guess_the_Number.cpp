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
    
//      ll s=1,e=1e6;

//      ll ans=-1;

//      while(s<=e){ 
         
//         ll mid = (s+e)/2;
 
//         cout<<mid<<endl;
//     fflush(stdout);
//         string ss;
//         cin>>ss;

//         if(ss == ">="){
// ans=mid;
// s=mid;
//         }
//         else{
//             e=mid-1;
//         }


         
//      }
// cout<<"! "<<ans<<endl;

//    fflush(stdout);


    ll lo = 1, hi = 1000000;

    while (lo < hi) {
        ll mid = (lo + hi + 1) / 2; 
        cout << mid << '\n';
        cout.flush();

        string resp;
     cin>>resp;

       
        if (resp == ">=") { 
            lo = mid;
        } else { 
            hi = mid - 1;
        }
    }

    cout << "! " << lo << '\n';
    cout.flush();
     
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
   //  cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
