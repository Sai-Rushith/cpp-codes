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





int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){

    ll n;
    ll ze = 0,o=0,th=0,tw=0,f=0;

    cin>>n;
    vll v(n);
 
    ll ans =0;

     
    f(i,n){
        cin>>v[i];

        if(v[i] == 0)ze++;
        if(v[i]==1)o++;
        if(v[i]==2)tw++;
        if(v[i] ==3)th++;
        if(v[i]==5)f++;

        

    }

    if(ze >= 3 && o >= 1 && tw>=2 && th>=1 && f>=1){

        ze=3,o=1,tw=2,th=1,f=1;
        //      if(n == 8){
        //     cout<<n<<endl;
        // continue;
        // }
        ll s = 0;
   
    f(i,n){
        s++;

      

        if(v[i] == 0)ze--;
        if(v[i]==1)o--;
        if(v[i]==2)tw--;
        if(v[i] ==3)th--;
        if(v[i]==5)f--;

        if(ze<0)ze=0;
        if(o<0)o=0;
        if(tw<0)tw=0;
        if(th<0)th=0;
        if(f<0)f=0;


        if(!ze && !o && !tw && !th && !f){
            cout<<i+1<<endl;      
            break;
        }

    }

    

   


    }
    else cout<<0<<endl;



      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}