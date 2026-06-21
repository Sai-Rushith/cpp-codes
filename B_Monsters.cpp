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





int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
    ll n,k;
    cin>>n>>k;
    vector<vector<ll>> a(n, vector<ll>(2, -1));
    ll maxi = INT_MIN;
    vll v(n);
    // bool flag = true;
    //  bool found = false;
    for(int i=0;i<n;i++){
        cin>>v[i];
        // if(a[i][0] > maxi) {
        //     maxi = a[i][0];
        // }
        // if(v[i] == k){
        //     found = true;
        // }
        // if(v[i]>k){
        //     while(v[i]>=k)v[i] -= k;
        // }
        
       a[i][0] = v[i]%k;
       if(a[i][0] == 0)a[i][0] = k;
    //    if(a[i][0]>0){
    //         flag = false;
    //     }
        a[i][1] = i+1; 
    }

  sort(a.begin(), a.end(), [](const vector<ll>& x, const vector<ll>& y) {
      if(x[0] == y[0]) return x[1] < y[1];
     return x[0] > y[0];
    });


 //vll ans,ans1;
      for(int i = 0; i<n; i++){
          cout << a[i][1] << " ";
       
        }
       cout<<endl;
        // for(auto x: ans) cout << x << " ";
        // for(auto x: ans1) cout << x << " ";
        // cout << endl;
   
     
         
 
      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}