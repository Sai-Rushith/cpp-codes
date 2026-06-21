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

#define N 200010
 int M = 998244353;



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

int Power(int x, int y){
    int res = 1;
    while (y){
        if (y % 2){
            res *= x;
            res %= M;
        }
        x *= x;
        x %= M;
        y >>= 1;
    }
    return res;
}
 
int ModInv(int a){
    return Power(a, M - 2);
}
 
 
int fact[N], invfact[N];
 
int nCr_initiate(){
    fact[0] = invfact[0] = 1;
    for (int i = 1; i < N; i++){
        fact[i] = (i * fact[i - 1]) % M;
        invfact[i] = ModInv(fact[i]);
    }
    return 1;
}
 
int ncrinitiate = nCr_initiate();
 
int ncr(int n, int r){
    if (r < 0 || r > n) return 0;
    int ans = fact[n] * invfact[r];
    ans %= M;
    ans *= invfact[n - r];
    ans %= M;
    return ans;
}


void solve(){

     // code
     
     ll n;
     cin>>n;

     iv(v,n);

     ll sum=accumulate(all(v),0LL);

     if(sum!=n){
        cout<<0<<endl;
        return;
     }
       ll ans=1;
     ll chk =(n+1)/2;
      
     for(int i=chk;i<n;i++){
        if(v[i]!=0){
            cout<<0<<endl;
            return;
        }
     }
      
   
    if(n & 1) {
        //n /2 + 1 se saare 0 hone chahiye
     
        ll sum = 0;
        for(int i = n/2; i >= 0; i--) {
            ll cnt = 2 * (n/2 - i) + 1 - sum;
            if(cnt < v[i]) {
                cout << 0 << endl;
                return;
            }
            else{
                sum += v[i];
                ans *= ncr(cnt, v[i]);
            }
        }
        cout << ans << endl;
    }
    else{
      
        ll sum = 0;
        for(int i = n/2-1; i >= 0; i--) {
            ll cnt = 2 * (n/2 - i) - sum;
            if(cnt < v[i]) {
                cout << 0 << endl;
                return;
            }
            else{
                sum += v[i];
                ans *= ncr(cnt, v[i]);
            }
        }
        cout << ans << endl;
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
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
