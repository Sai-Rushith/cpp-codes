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
 
   
 ll n;
 cin>>n;

 vll ans;

 ans.push_back(1);


ll d = 2;
  vector<int> perm;
        vector<bool> vis(n+1, false);

        for(int i = 1; i <= n; ++i) {
            if(!vis[i]) {
                int val = i;
                while(val <= n && !vis[val]) {
                    perm.push_back(val);
                    vis[val] = true;
                    val *= d;
                }
            }
        }
cout<<2<<endl;
 for(auto me: perm)cout<<me<<" ";

 cout<<endl;
      


  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}