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
      
     ll even =0,odd=0;
      

     for(int i=0;i<n;i++){
         if(v[i]%2 ==0)even++;
         else odd++;
     } 
  map<ll,ll>mp;
    
       f(i,n){
        mp[v[i]%4]++;
       }
      
       if(even && odd)
     cout<<2<<endl; 
   
     else{
     
        ll ans=2;
        set<ll>st;
         
        while(1){
              
            f(i,n){
                st.insert(v[i]%ans);
            }

            if(st.size() == 2){
                cout<<ans<<endl;
                return;
            }
            st.clear();
            ans*=2;
             
        }
        
     }





     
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
