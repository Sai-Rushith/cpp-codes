// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())

const int MOD = 998244353;

// Fast modular exponentiation
ll mod_pow(ll base, ll exp, ll mod = MOD) {
    ll result = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) result = (result * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return result;
}

// ll gcd(ll a, ll b) {
//     while (b != 0) {
//         a %= b;
//         swap(a, b);
//     }
//     return a;
// }

// ll gethash(string s) {
//     ll hash = 0;
//     for (char c : s) {
//         hash = (hash * 31 + (c - 'a' + 1)) % mod;
//     }
//     return hash;
// }

// vector<int> rabin_karp(string const& s, string const& t) {
//     const int p = 31; 
//     const int m = 1e9 + 9;
//     int S = s.size(), T = t.size();

//     vector<long long> p_pow(max(S, T)); 
//     p_pow[0] = 1; 
//     for (int i = 1; i < (int)p_pow.size(); i++) 
//         p_pow[i] = (p_pow[i-1] * p) % m;

//     vector<long long> h(T + 1, 0); 
//     for (int i = 0; i < T; i++)
//         h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
//     long long h_s = 0; 
//     for (int i = 0; i < S; i++) 
//         h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 

//     vector<int> occurrences;
//     for (int i = 0; i + S - 1 < T; i++) {
//         long long cur_h = (h[i+S] + m - h[i]) % m;
//         if (cur_h == h_s * p_pow[i] % m)
//             occurrences.push_back(i);
//     }
//     return occurrences;
// }


// bool isPrime(int n) {
//     if (n < 2) return false;
//     int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
//     for (int p : primes)
//         if (n % p == 0)
//             return n == p;
//     return true; // All small primes checked; n is likely prime
// }





int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){

   ll n;
   cin>>n;

   vll a(n);
   vll b(n);

   f(i,n)cin>>a[i];
   f(i,n)cin>>b[i];

     
   vll ans(n);

     ans[0] = ( mod_pow(2,a[0])+mod_pow(2,b[0]))%MOD;
     vll mx1(n);
     vll mx2(n);
     vll pl(n);
     mx1[0] = a[0];
     mx2[0] = b[0];
     pl[0] = 0;
 ll st1=a[0],st2 = b[0];

 vector<ll> aindex(n),bindex(n);
 aindex[0] = 0,bindex[0] = 0;



     for(int i=1;i<n;i++){

         if(a[i]>st1){
            st1 = a[i];
            aindex[i] = i;
        }else
        aindex[i] = aindex[i-1];
          
       
        mx1[i] = st1;

       
 if(b[i]>st2){
            st2 = b[i];
            bindex[i] = i;
        }else
        bindex[i] = bindex[i-1];
          

        mx2[i] = st2;
      
         if(st1 > st2){
            pl[i] = 1;
         }
         else if(st1 == st2){
              pl[i] = 0;
         }
         else pl[i] = 2;
         
     }

 
     for(int i=1;i<n;i++){
 
         if(pl[i] == 1){
            ll x = a[aindex[i]];
            ll y = b[i-aindex[i]];

            ans[i] = (mod_pow(2, x) + mod_pow(2, y)) % MOD;
         }
         else if(pl[i] == 0){
               ll x = a[aindex[i]];
            ll y = b[i-aindex[i]];
             
            ll du = x+y;
                 ll x1 = b[bindex[i]];
            ll y1 = a[i-bindex[i]];
             
            ll du1 = x1+y1;

            if(du>du1)ans[i] = (mod_pow(2, x) + mod_pow(2, y)) % MOD;
            else  ans[i] = (mod_pow(2, x1) + mod_pow(2, y1)) % MOD;
             
         }
         else{
               
            ll x = b[bindex[i]];
            ll y = a[i-bindex[i]];
             ans[i] = (mod_pow(2, x) + mod_pow(2, y)) % MOD;
         }

     }

     for(auto x: ans)cout<<x<<" ";

     cout<<endl;


      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}