

// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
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


/** 
 * Count 1-bits in x.
 * eg: countOnes(3) == 2 (since 3 is binary "11").
 */
inline int countOnes(ll x) {
    return __builtin_popcount(x);
}

/**
 * Count 0-bits in the minimal binary form of x.
 * For x > 0, bit-length is (32 - clz), so zeros = bit-length - ones.
 * Special case: countZeros(0) == 1 (binary "0").
 */
inline int countZeros(ll x) {
    if (x == 0) 
        return 1;
    int bitlen = 32 - __builtin_clz(x);
    return bitlen - __builtin_popcount(x);
}


inline int flr_log2(unsigned long long v) {
    return 63 - __builtin_clzll(v);
}
vector<vector<ll>> getReversedBinaryMatrix( vector<ll>& arr, int maxBits = 64 ) {
    ll n = arr.size();
    vector<vector<ll>> mat(n, vector<ll>(maxBits, -1));

    for (int i = 0; i < n; ++i) {
        ll num = arr[i];
        ll j = 0;
        while (num > 0) {
            mat[i][j++] = num % 2;
            num /= 2;
        }
    }
    return mat;
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
    ll n,k;
    cin >> n >> k;
   iv(a,n);
    set<pair<ll,ll>> s;
    f(i,n) {
        ll j = 0;
        while((1LL<<j) & a[i]) {
            j++;
        }
        s.insert(mp(1LL<<j, i));
    }
    ll ans = 0;
    f(i,n) {
        ans += __builtin_popcountll(a[i]);
    }
    while(k > 0) {
        if(s.begin()->first <= k) {
            k -= s.begin()->first;
            a[s.begin()->second] |= s.begin()->first;
            ans++;
            ll idx = s.begin()->second;
            s.erase(s.begin());
 
            ll j = 0;
            while((1LL<<j) & a[idx]) {
                j++;
            }
            s.insert(mp(1LL<<j, idx));
        }
        else break;
    }
 
    cout << ans << endl;


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}