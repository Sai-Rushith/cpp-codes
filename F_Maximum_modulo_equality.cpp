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
  logic: 
   for ans == 0
    if all the elements in the segment are equal || segment gap is 0 
   else
    
   7 8 
%8 7 0
 7 0 1
 6 1 2
  
  find the min abs diff  btw any two 
  and then return it

  //find it efficiently 
  else it gives TLE for brute force
 
*/
 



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

 
     ll n,q;
     cin>>n>>q;

     iv(v,n);
     
      ll gcd = 0; 
      vll gcdar(n);
 
       for(int i=0;i<n;i++){ 
        gcd = __gcd(gcd,abs(v[i]-v[i+1]));
        gcdar[i] = gcd;
       }

          vll d(n-1);
        for (int i=0;i<n-1;i++) d[i] =abs(v[i+1]-v[i]);



      
for(int i=0;i<q;i++){ 
       ll l,r;
       cin>>l>>r;
        if(l == r){cout<<0<<" ";continue;}
       l--;
       r--;

      

       cout<<gcd<<" ";


      

}

     cout<<endl;

     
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
