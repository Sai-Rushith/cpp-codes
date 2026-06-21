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
    cin >> n;
    n <<= 1;
    ll a[n];
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
 
    if(n == 2) {
        cout << a[1] - a[0] << endl;
        return;
    }
 
    vector<ll> ans1,ans2;
 
    {
        ll sum = 0;
        f(i,n) {
        if(i & 1) {
            sum += a[i];
        }
        else{
            sum -= a[i];
        }
        }
        ans1.push_back(sum);
    }
    {
        ll sum = a[n-1] - a[0];
        for(int i = 1; i < n-1; i++) {
            if(i & 1) {
                sum -= a[i];
            }
            else{
                sum += a[i];
            }
        }
        ans2.push_back(sum);
    }
 
    for(int i = 1; i < n - 1- i; i += 2) {
        ans1.push_back(ans1.back() - 2 * a[i] + 2 * a[n-1-i]);
    }
 
    for(int i = 2; i < n-1 - i - 1; i += 2) {
        ans2.push_back(ans2.back()  - 2 * a[i] + 2 * a[n-1-i]);
    }
 
    f(i,ans2.size()) {
        cout << ans1[i] << ' ' << ans2[i] << ' ';
    }
    if((n >> 1) & 1) {
        cout << ans1.back() << endl;
    }
    else cout << endl;
   
 
 

  
    //    vll ans(n+1);
    //    ll last =0;
    //    for(int i=2*n;i>n;i--){
    //     last+=v[i];
    //    }
    //    ll front=0;
    //    for(int i=1;i<=n;i++)front+=v[i];
  
    //    vll evenadd(n+1,0);
    //    vll oddadd(n+1,0);

 
       
    // //    for(int i=1;i<=n;i++){
    // //        evenadd[i]      
    // //    }
         
       
       


    //    ll k=0;
    //    for(int i=n;i>=1;i--){
    //     ans.push_back(last-front);
    //     last-=v[2*n-i+1];
    //     front-=v[i];
    //     k++;
  
    //     if((i+1)%2 == 0){
            
    //         last+=addmin[i];

    //     }
    //     else{

    //     }
 

    //    }
     
    //    for(auto x:ans)cout<<x<<" ";
    //    cout<<endl;
      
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
