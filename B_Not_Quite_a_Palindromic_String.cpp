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


   ll n,k;
    cin>>n>>k;
    string s;
    cin>>s;
   // map<char,int>mp;
  ll o = 0,z = 0;




for(auto i:s){
    if(i == '0') z++;
    else o++;
}

ll pairs = 0;

pairs = o/2 + z/2;

ll st = 0;
if(o>z){
    st = (o-z)/2;
}
else if(z>=o){
    st = (z-o)/2;
}

 


 if(k > pairs){
    cout<<"NO"<<endl;
}
else if(o == 0){
    if(k == z/2) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}
else if(z == 0){
    if(k == o/2) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}

else{
 //cout<<st<<" ";
bool ans = false;
       while(st<k ){
        if(st == k){
              cout<<"YES"<<endl;
              break;
              ans = true;
         }
        st+=2;
       }



       
        if(st == k){
              cout<<"YES"<<endl;
           
              //ans = true;
         }  
         else if(!ans){
              cout<<"NO"<<endl;
         }
      


} 

      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}