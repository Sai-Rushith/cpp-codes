// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}
        
int logCeil2(double x) {
    return static_cast<int>(ceil(log2(x)));
}



ll gethash(string s) {
    ll hash = 0;
    for (char c : s) {
        hash = (hash * 31 + (c - 'a' + 1)) % mod;
    }
    return hash;
}




bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; // All small primes checked; n is likely prime
}





int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
     ll n,k;
cin>>n>>k;

 
 vector<vector<ll>> dp(n, vector<ll>(3));

    f(i,n){
        f(j,1){
           cin>>dp[i][0]>>dp[i][1]>>dp[i][2];

        }
    }

    sort(dp.begin(), dp.end(), [](const vector<ll>& a, const vector<ll>& b) {
        return a[0] < b[0];
    });

  ll ans = k;

   for(int i=0;i<n;i++){
       if(dp[i][0]<= ans && dp[i][1]>=ans){
       // cout<<"HI"<<" ";
        ans= max(ans, dp[i][2]);
       }
      // cout<<dp[i][0]<<" "<<dp[i][1]<<" "<<dp[i][2]<<" "<<endl;
   }

   cout<<ans<<endl;
     
     

  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}