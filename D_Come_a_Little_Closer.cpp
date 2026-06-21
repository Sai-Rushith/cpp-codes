// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>

const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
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
 
    ll n;
    cin>>n;

    vector<pair<ll,ll>> v;

  multiset<ll> x, y;

    for(ll i=0;i<n;i++){
        ll x1,y1;
        cin>>x1>>y1;
        x.insert(x1);
        y.insert(y1);

      v.push_back({x1, y1});
       
    }
    if(n == 1){
        cout<<1<<endl;
        continue;
    }
              
   long long int ans = 1e18;
    for(int i=0;i<n;i++){
 
       x.erase(x.find(v[i].first));
         y.erase(y.find(v[i].second));

           ll min_x = *x.begin();

           ll max_x = *x.rbegin();
              ll min_y = *y.begin();
              ll max_y = *y.rbegin();
             
              ll dist_x = (max_x - min_x + 1);
                ll dist_y = (max_y - min_y + 1);
                ll area = dist_x * dist_y;

                if(area == n-1){
                        ll mi = min(dist_x, dist_y);
                        ll ma = max(dist_x, dist_y);
                         ans = min(ans, (mi) * (ma+1));

                }
                else{
                    ans = min(ans, area);
                }

              x.insert(v[i].first);
              y.insert(v[i].second);

              
          
    }

   
  
     cout<<ans<<endl;

      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}