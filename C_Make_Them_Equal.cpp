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

  char c;
  cin>>c;

  string s;
  cin>>s;
    
  bool flag = true;
  ll cnt=0;
  ll index = 0;
  bool last = true;
  ll got = 0;
   
   for(int i=0;i<n;i++){
      
    if(s[i] != c){
        flag = false;
        cnt++;
        index = i;
        if((i+1) %n == 0)last = false;
    }

    if(s[i] == c){
        got = i+1;
    }
      
   }

   if(flag){
    cout<<0<<endl;
   }
   else if(got> n/2){
    cout<<1<<endl;
    cout<<got<<endl;
   }
   else if(cnt == 1){
    cout<<1<<endl;
    if(s[n-1]!=c)
    cout<<n<<endl;
    else {
         ll st = 2;
  
  while(n%st==0 && st<=n){
      
    st++;

  } 
  cout<<st<<endl;

    }

   }
   else if (last){
     
       cout<<1<<endl;
       cout<<n<<endl;
      

   }
   else {
       
    
     if(s[n-1]!=c){
         cout<<2<<endl;
 
 ll st = 2;
  
  while(n%st==0 && st<=n){
      
    st++;

  } 
  cout<<st<<" ";
  cout<<n<<endl;


     }
     else{
        cout<<1<<endl;
        cout<<n<<endl;
     }
   
     //cout<<n<<endl;
       
     
   }
    
   


      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}