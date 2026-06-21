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

bool isNumericPalindrome(long long x) {
    // Negative numbers aren’t palindromes (by common definition)
    if (x < 0) return false;

    long long original = x;
    long long reversed = 0;
    while (x > 0) {
        reversed = reversed * 10 + (x % 10);
        x /= 10;
    }
    return original == reversed;
}

// ll func(ll m,ll n,vll &palindroms,vll &dp){
     
//     if(m<0)return -1;

// }
ll MOD = 1'000'000'007;
ll coinCombinationsII(ll target, vll & coins) {
 
}



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  vll palindroms;

ll i =1;

while(i<=(40004)){
     
   if(isNumericPalindrome(i))palindroms.push_back(i);
   i++;
      

}

    // vll dp(n,-1);
// ll m = palindroms.size();
    //    ll ans = func(m-1,n,palindroms,dp);

    ll target =40004;
vll coins = palindroms;
   vector<ll> dp(target + 1, 0);
    dp[0] = 1; 

    for (int c : coins) {
        for (int sum = c; sum <= target; ++sum) {
            dp[sum] = (dp[sum] + dp[sum - c]) % MOD;
        }
    }


  while(t--){
 
       ll n;
       cin>>n;
       
  

    cout<<dp[n]<<endl;

     //  cout<<ans<<endl;
 
       


  }
      
 
    
    return 0;
}