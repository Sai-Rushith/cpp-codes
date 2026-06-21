// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f1(i,n) for(int i=0;i<n;i++)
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

struct Fenwick {
    int n;
    vector<int> f;
    Fenwick(int _n): n(_n), f(n+1, 0) {}
    void update(int i, int v=1) {
        for(; i <= n; i += i&-i) f[i] += v;
    }
    int query(int i) const {
        int s = 0;
        for(; i > 0; i -= i&-i) s += f[i];
        return s;
    }
};

vector<int> countSmallerAfter(const vector<ll>& a) {
    int n = a.size();
    vector<ll> vals = a;
    // 1) Coordinate compress
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    
    auto getIndex = [&](ll x) {
        // 1-based index in BIT
        return int(lower_bound(vals.begin(), vals.end(), x) - vals.begin()) + 1;
    };
    
    Fenwick bit(vals.size());
    vector<int> ans(n);
    
    // 2) Traverse from right to left
    for (int i = n-1; i >= 0; --i) {
        int idx = getIndex(a[i]);
        // query how many seen so far are strictly less than idx-1
        ans[i] = bit.query(idx-1);
        // mark current value as seen
        bit.update(idx, 1);
    }
    return ans;
}



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
      ll n;
      cin>>n;

      vector<pair<ll, ll>> v(n);

      f1(i, n) {
          cin >> v[i].first;
          cin>>v[i].second;
      }

      sort(v.begin(), v.end());
       //vll ans(n, 0);
  
       vll secstore(n);
       f1(i,n){
         secstore[i] = v[i].second;
       }

 
          auto ans = countSmallerAfter(secstore);

       ll final = 0;

       for(auto x:ans)final+=x;
       cout<<final<<endl;


      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}