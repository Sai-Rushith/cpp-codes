// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())

const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    return __gcd(a, b);
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;  // safer order to prevent overflow
}

bool isPrime(ll n) {
    if (n < 2) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    
    for (ll i = 5; i * i <= n; i += 6)
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    return true;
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

vector<int> rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 9;
    int S = s.size(), T = t.size();

    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;

    vector<long long> h(T + 1, 0); 
    for (int i = 0; i < T; i++)
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
    long long h_s = 0; 
    for (int i = 0; i < S; i++) 
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 

    vector<int> occurrences;
    for (int i = 0; i + S - 1 < T; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        if (cur_h == h_s * p_pow[i] % m)
            occurrences.push_back(i);
    }
    return occurrences;
}


bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; // All small primes checked; n is likely prime
}

const int N= 1e7;

bool isprime[N+1];

vector<int>primes;



int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);

      // Initialize all entries as true
    for (int i = 0; i <= N; i++) {
        isprime[i] = true;
    }

    // Sieve of Eratosthenes
    for (int i = 2; i <= N; i++) {
        if (isprime[i]) {
            primes.push_back(i);
            for (int j = 2; i * j <= N; j++) {
                isprime[i * j] = false;
            }
        }
    }
 

  ll t;
  cin>>t;



  while(t--){


  ll n;
  cin>>n;

  ll ans = 0;

//   for(int i=1;i<=n;i++){
//     for(int j=i+1;j<=n;j++){
//         ll f = lcm(i,j)/gcd(i,j);
 
//         if(isPrime(f)){
//            cout<<i<<" "<<j<<endl;
//             ans++;
//         }
//     }
//   }


for(int i=0;i<primes.size()&&primes[i]<= n;i++){
    ans+= n/primes[i];
}

  cout<<ans<<endl;
      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}