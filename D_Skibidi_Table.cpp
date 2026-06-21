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


ll getNumber(ll n, ll x, ll y) {
    if (n == 1) { 
        if (x == 1 && y == 1) return 1;
        if (x == 1 && y == 2) return 4;
        if (x == 2 && y == 1) return 3;
        if (x == 2 && y == 2) return 2;
    }
    
    ll size = 1LL << (n - 1); 
    ll block = size * size;  
    ll half = size;
    
    if (x <= half && y <= half) { 
        return getNumber(n - 1, x, y);
    } else if (x > half && y > half) { 
        ll dx = x - half, dy = y - half;
        return block + getNumber(n - 1, dx, dy);
    } else if (x > half && y <= half) { 
        ll dx = x - half, dy = y;
        return 2 * block + getNumber(n - 1, dx, dy);
    } else { 
        ll dx = x, dy = y - half;
        return 3 * block + getNumber(n - 1, dx, dy);
    }
}
 
 
pair<ll, ll> getPosition(ll n, ll d) {
    if (n == 1) {
        if (d == 1) return {1, 1};
        if (d == 2) return {2, 2};
        if (d == 3) return {2, 1};
        if (d == 4) return {1, 2};
    }
    
    ll size = 1LL << (n - 1);
    ll block = size * size;
    
    if (d <= block) {
    
        return {px, py};
    } else if (d <= 2 * block) { 
       
        return {px + size, py + size};
    } else if (d <= 3 * block) { 
        auto [px, py] = getPosition(n - 1, d - 2 * block);
        return {px + size, py};
    } else { 
       // auto [px, py] = getPosition(n - 1, d - 3 * block);
        return {px, py + size};
    }
}


int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
    ll n;
    cin>>n;

    ll q;
    cin>>q;

    while(q--){
    
        char a,b;
        cin>>a>>b;

        if(a == '<'){
  
            ll num;
            cin>>num; 

          
            cout << x << " " << y << "\n";

        }
        else{
             
            ll x,y;
            cin>>x>>y;

            cout<<getNumber(n,x,y)<<endl;
             

        }
   
         
          
         
    }



      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}