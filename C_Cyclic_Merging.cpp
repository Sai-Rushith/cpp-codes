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
     iv(v,n) ;
       
 
     ll sum=0;
     ll maxi =0;
     for(int i=0;i<n;i++){ 

         ll j = (i+1)%n;

         ll w = max(v[i],v[j]);

         sum+=w;

         if(w>maxi)maxi=w;
         
         
     }

     cout<<sum-maxi<<endl;
      
//      iv(v,n); 
 
//  set<pair<ll,ll>>st;
//       vll left(n,0),right(n,0); 

//     for(int i=0;i<n;i++){
//          left[i] = (i-1+n)%n;
//          right[i] = (i+1)%n;
//          st.insert({max(v[i],v[left[i]]),i});
//       }

//     ll ans=0; 

//     for(int i=1;i<n;i++){ 
 
//         ll r = st.begin()->second;
//          ans+=st.begin()->first;
           
//          ll l = left[r];
//          ll t;
//           if(v[r]>v[l]){
// 

      
    //  vector<pair<ll,ll>>vpair; 
      
    //  map<ll,ll>mp; 
      
    //  for(auto x:v)mp[x]++; 
      

    //  for(auto x:mp){
    //      vpair.emplace_back(x.first,x.second);
    //  }

    //  ll ans =0; 
      
    // sort(vpair.rbegin(),vpair.rend()); 
     


     

     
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
