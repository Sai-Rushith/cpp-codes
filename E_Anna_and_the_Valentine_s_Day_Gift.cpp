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

int countzeros(ll n) {
    int count = 0;
    ll du = n;
    while (n > 0) {
        if (n % 10!=0) {
           break;
        }
        count++;
        n /= 10;

    }
    return count;
}

int digits(ll n) {
    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    return count;
}



int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
    
    ll n,m;
    cin>>n>>m;
    vector<ll> a(n);
        f(i,n){
            cin>>a[i];
        }
  
          
        ll ct = 0;

       vector<ll>maxcountzero(n);
        ll zerodigits = 0;

        for(ll i=0;i<n;i++){
  
           
            ll count = countzeros(a[i]);
              maxcountzero[i] =count;
         

            ct+=(digits(a[i]));

        
        }

        ll ans = ct;
        
             ll z = maxcountzero.size();
             sort(maxcountzero.begin(), maxcountzero.end(), greater<ll>());
        for(int i=0;i<z;i+=2){
         ans-= maxcountzero[i];
        }

          if(ans>m){
            cout<<"Sasha"<<endl;
            }
            else 
            cout<<"Anna"<<endl;



        // if(ans<m)
        // cout<<"Anna"<<endl;
        // else if(zerodigits == 0){
        //     if(ans>m)
        //     cout<<"Sasha"<<endl;
        //     else
        //     cout<<"Anna"<<endl;
        // }
        // else if(ones >= 1 && zerodigits >=3){
             
        //        ans-=ones;
        //        if((ans)>m)
        //     cout<<"Sasha"<<endl;
        //     else
        //     cout<<"Anna"<<endl;

             
        // }
        // else{
            
        //    if((ans-zerodigits)>=m)
        //     cout<<"Sasha"<<endl;
        //     else
        //     cout<<"Anna"<<endl;
             


        // }


         


      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}