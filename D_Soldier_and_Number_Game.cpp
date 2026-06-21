// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f1(i,n) for(int i=0;i<n;i++)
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
 
 

using ull = unsigned long long;



static std::mt19937_64 rng((unsigned)chrono::steady_clock::now().time_since_epoch().count());

// modular multiplication (safe for 64-bit modulus)
ull modmul(ull a, ull b, ull mod) {
    return (ull)((ll)a * b % mod);
}

// modular exponentiation
ull modpow(ull a, ull d, ull mod) {
    ull res = 1;
    while (d) {
        if (d & 1) res = modmul(res, a, mod);
        a = modmul(a, a, mod);
        d >>= 1;
    }
    return res;
}

// Deterministic Miller-Rabin for 64-bit integers
bool isPrime(ull n) {
    if (n < 2) return false;
    for (ull p : {2ULL, 3ULL, 5ULL, 7ULL, 11ULL, 13ULL, 17ULL, 19ULL, 23ULL, 29ULL}) {
        if (n % p == 0) return n == p;
    }
    ull d = n - 1;
    int s = 0;
    while ((d & 1) == 0) { d >>= 1; ++s; }

    // bases strong enough for deterministic test on 64-bit
    ull bases[] = {2ULL, 325ULL, 9375ULL, 28178ULL, 450775ULL, 9780504ULL, 1795265022ULL};
    for (ull a : bases) {
        if (a % n == 0) continue;
        ull x = modpow(a, d, n);
        if (x == 1 || x == n - 1) continue;
        bool composite = true;
        for (int r = 1; r < s; ++r) {
            x = modmul(x, x, n);
            if (x == n - 1) { composite = false; break; }
        }
        if (composite) return false;
    }
    return true;
}

// Pollard's Rho to find a non-trivial divisor
ull pollards_rho(ull n) {
    if (n % 2ULL == 0ULL) return 2ULL;
    if (n % 3ULL == 0ULL) return 3ULL;

    std::uniform_int_distribution<ull> dist(2, n - 2);
    while (true) {
        ull c = dist(rng);
        ull x = dist(rng);
        ull y = x;
        ull d = 1;
        auto f = [&](ull v){ return (modmul(v, v, n) + c) % n; };
        while (d == 1) {
            x = f(x);
            y = f(f(y));
            ull diff = x > y ? x - y : y - x;
            d = __gcd(diff, n);
        }
        if (d != n) return d;
       
    }
}


void factor_rec(ull n, vector<ull>& out) {
    if (n == 1) return;
    if (isPrime(n)) {
        out.push_back(n);
        return;
    }
    ull d = pollards_rho(n);
    factor_rec(d, out);
    factor_rec(n / d, out);
}
 

vector<pair<ull,int>> factorize(ull n) {
    vector<ull> facs;
    factor_rec(n, facs);
    sort(facs.begin(), facs.end());
    vector<pair<ull,int>> res;
    for (ull p : facs) {
        if (res.empty() || res.back().first != p) res.emplace_back(p, 1);
        else ++res.back().second;
    }
    return res;
}




void solve(){

     // code
    
 
     ll a1,b1;
     cin>>a1>>b1;
 ll n=1;

    while(a1>b1){
       
        n*=a1;
        a1--;

    }
    cout<<n<<" ";
 
    auto ans = factorize(n);

    cout<<ans.size()<<endl;
     

     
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
