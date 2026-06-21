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

 
     string s;
     cin>>s;
       
     ll plus=0,minus=0;
       
     for(auto x:s){
        if(x == '+')plus++;
        else minus++;
     }
      
     ll k; 
     cin>>k;

     while(k--){
          
        ll a,b;
        cin>>a>>b;

        if(plus == minus){
            cout<<"YES"<<endl;
         
        }
        else if(a == b){
            cout<<"NO"<<endl;
        }
        else{
//    ll d = abs(plus-minus);
//         ll lcm = (a*b)/__gcd(a,b);

//         ll x = lcm/b;
//         ll y = lcm/a;
         
//         ll dif = abs(x-y);

//         if(d%dif == 0)cout<<"YES"<<endl;
//         else cout<<"NO"<<endl;
 
ll mini = -1*minus;
ll maxi = plus;
 
 
 ll num = b*((minus-plus));
 ll den = (a-b);

  if(num%den == 0){
   
    ll ans = num/den;

    if(ans>=mini && ans<=maxi){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;

  }
  else{
    cout<<"NO"<<endl;
  }
 

  

        }
 
         

         
         
     }

     

     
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
