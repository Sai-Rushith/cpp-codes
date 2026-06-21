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



void solve(){

     // code
    
 ll n,q;
 cin>>n>>q;

vector<pair<ll,ll>>v(n);



 ll sum= 0;

 for(int i=0;i<n;i++){
    cin>>v[i].first;
    v[i].second=-1;
    sum+=v[i].first;
 }

  
 vll chk(n,-1);
 ll upt=-1,val=0;


 for(int i=0;i<q;i++){
    ll t;
    cin>>t;

    if(t == 1){
        ll ith,x;
        cin>>ith>>x;
          if(upt>v[ith-1].second){
            sum-=val;
            v[ith-1].second=i;
            v[ith-1].first=x;
          }
          else{
            sum-=v[ith-1].first;
            v[ith-1].first = x;
            v[ith-1].second=i;
          } 

        sum+=x;
        cout<<sum<<endl;
    }
    else{
         ll x;
         cin>>x;
         upt = i;
         val=x;
    //   vll du(n,x);
    //   v=du;
   
     

    sum=x*n; 
    

         cout<<x*n<<endl;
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
     //cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
