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

 ll n,k;
 cin>>n>>k;

  
 iv(b,n);
 iv(coins,n); 
  
 vector<pair<ll,ll>>v; 
  
   
 for(int i=0;i<n;i++){

    bool isbit =false;
     
    ll st =1;
      ll ct =0; 
    while(ct<32 && st<=b[i]){
          
        if(b[i] == st){
            isbit = true;
break;
        }
       ct++;
        st = st<<1;
        
    }

   //if(b[i] %2)ct++;
 v.push_back({coins[i],ct});
    
    // cout<<ct<<" ";
//     if(b[i] == 1){
//         v.push_back({coins[i],0});
//   }else
//      v.push_back({coins[i],(b[i]+1)/2});

     
 }

// cout<<endl;
sort(v.rbegin(),v.rend());

 ll pre = 0; 

  ll ans =0,got=0;
  bool once = false;
   
   for(auto x:v){ 
   
    
       
     if(pre + x.second <= k){
        pre+=x.second;
        once = true;
        got+=x.first;
     }
     else if(x.second <= k){
        pre = x.second;
        got = x.first;
     }
     else{
        pre=0;
        got =0;
     }
       
      //  cout<<x.first << " "<<x.second<<" "<<got<<endl;

      ans = max(ans,got);
     
   }
  
  
  cout<<ans<<endl;
     

     
}




 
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
