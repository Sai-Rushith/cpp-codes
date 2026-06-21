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
 logic :

 given q1,q2,.... and reminders r1,r2,,,

  if we need find x and y such that  
   x>y and x<=k
 
   if any q[i] = x/y;
   and r[j] = x%y;

   then we have to remove the q[i] and r[j] and ans++;

   we have to print the maximum ans possible

 ex:  
  k->42
   q -> 5 4 2 2 1
  r-> 9 8 9 8 100
  
  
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
 
     ll n,k;
        cin>>n>>k;
        iv(q,n);
        iv(r,n);

        map<ll,ll>freqq,freqr;

        for(int i=0;i<n;i++){
            freqq[q[i]]++;
            freqr[r[i]]++;
        }

        ll ans=0;
 
        vll ls;
        f(i,n){
            if(r[i]>=k)continue;
            ll num = (k-r[i])/(r[i]+1);
            if(num>=1)ls.pb(num);
        }

      sortall(ls);
      sortall(q);
 ll j=0;
      for(int i=0;j<ls.size() && i<n;i++){
         
        while(j<ls.size() && q[i]>ls[j]){
            j++;
        }
        if(j == ls.size())break;
        ans++;
        j++;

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
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
