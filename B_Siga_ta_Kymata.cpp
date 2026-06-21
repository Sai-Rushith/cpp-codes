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
    ll n;
    cin>>n;
    iv(p,n);
    string s;
    cin>>s;

    ll ct=0;
    for(auto x:s)if(x == '1')ct++;

    string ans="";
     
    for(int i=0;i<n;i++)ans+='0';
 
   // cout<<ans<<endl;
  ll op=0;
   for(int i=0;i<n;i++){
      
     if(s[i] == '1'){
        
           if(p[i] != 1 && p[i] != n){
                     op++;
           }
           else{
            cout<<-1<<endl;
            return;
           }
     }
     
   }
// if(op>5){
//     cout<<-1<<endl;
//     return;
// }
 if(s[0] == '1' || s[n-1] == '1'){
 cout<<-1<<endl;
 return;
  }
 //  cout<<op<<endl;
 ll pos1=-1,posn=-1;
 for(int i=0;i<n;i++){
    if(p[i] == 1)pos1=i;
    if(p[i] == n)posn=i;
 }
 
//    while(op--){
//     if(pos1<posn)
//     cout<<pos1+1<<" "<<posn+1<<endl;
//     else
//        cout<<posn+1<<" "<<pos1+1<<endl;
//    }
     ll maxi = max(pos1,posn)+1;
     ll mini =min(pos1,posn)+1;

 cout<<"5\n";
    cout<<mini<<" "<<maxi<<"\n";
    cout<<1<<" "<<mini<<"\n";
    cout<<1<<" "<<maxi<<"\n";
    cout<<mini<<" "<<n<<"\n";
    cout<<maxi<<" "<<n<<"\n";
     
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
