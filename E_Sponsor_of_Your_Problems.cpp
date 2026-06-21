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


ll fun(ll a, ll b) {
    ll res = 0;
    while (a > 0 || b > 0) {
        if ((a % 10) == (b % 10))
            res++;
        a /= 10;
        b /= 10;
    }
    return res;
}

ll digits(ll n) {
    if (n == 0) return 1;
    ll count = 0;
    while (n != 0) {
        n /= 10;
        count++;
    }
    return count;
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){



    string l,r;
    cin>>l>>r;
    ll n=l.size();
    ll ans=0;
    ll ind=-1;
    for (ll i=0;i<n;i++){
        if (l[i]!=r[i]) {
            ind=i;
            break;
        }
        ans+=2;
    }
    if (ind==-1){
        cout<<n*2<<endl;
       continue;
    }
    if (r[ind]-l[ind]>1){
        cout<<ans<<endl;
        continue;;
    }
    ans++;
    ll sum1=0,sum2=0;
    for (ll i=ind+1;i<n;i++){
        if (r[i]=='0') {
            sum1++;
            if (l[i]=='0') sum1++;
            continue;
        }
        if (r[i]=='1'&&l[i]=='0') sum1++;
        break;
    }
    for (ll i=ind+1;i<n;i++){
        if (l[i]=='9'){
            sum2++;
            if (r[i]=='9') sum2++;
            continue;
        }
        if (l[i]=='8'&&r[i]=='9') sum2++;
        break;
    }
    cout<<ans+min(sum1,sum2)<<endl;
 
      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}