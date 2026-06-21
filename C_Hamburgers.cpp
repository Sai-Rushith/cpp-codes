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
     string s1;
     cin>>s1;
     

  
     ll n= s1.size(); 
     ll reqb=0,reqs=0,reqc=0;

     for(auto x:s1){
        if(x == 'B')reqb++;
        if(x == 'S')reqs++;
        if(x == 'C')reqc++;
     }

     ll b,s,c;
     cin>>b>>s>>c;
       

      

     ll costb,costs,costc;
     cin>>costb>>costs>>costc;
 
     ll have;
     cin>>have; 

        ll bgot = reqb == 0?INT_MAX:b/reqb;
        ll sgot = reqs == 0?INT_MAX:s/reqs;
        ll cgot = reqc == 0?INT_MAX:c/reqc;
          ll ans = min(bgot,min(sgot,cgot));
           
          
     if(have<costb && have<costs && have<costc){ 
 

       
       

         cout<<ans<<endl;
          return;
         
     }


     ll st= 0;
     ll e = 1e14;
  
    
     while(st<=e){ 
          
        ll mid =st + (e-st)/2;
   
        bool ok = false; 
         
        ll btotal = reqb*mid;
        ll stotal = reqs*mid;
        ll ctotal = reqc*mid;
 
        ll buyb = btotal-b >0?btotal-b:0;
        ll buys = stotal-s>0?stotal-s:0;
        ll buyc = ctotal-c>0?ctotal-c:0;

        ll costreq = buyb*costb;
        costreq+=buys*costs;
        costreq+=buyc*costc;

        if(costreq<=have)ok=true;
 
       // cout<<mid<<" "<<costreq<<" "<<ok<<endl;


         if(ok){
            ans =mid;
            st=mid+1;
        }
         else e=mid-1;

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
   //  cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
