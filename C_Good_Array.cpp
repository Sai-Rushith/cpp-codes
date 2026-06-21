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
 

 
 
   
ll n;
cin>>n;

iv(v,n);
 
vll pre(n);
ll sum =0;
ll maxi =0;
ll index =0;


f(i,n){

     sum+=v[i];
  
     if(v[i]>=maxi){
        maxi = v[i];
        index = i;
     }
     
}
ll sec =0;

for(int i=0;i<n;i++){
    if(i!=index){
        sec = max(sec,v[i]);
    }
}


vll ans;
 

 for(int i=0;i<n;i++){
   
if(i <(n/2)){


    if(i != index){
 double div = sum-v[i];
 div/=2;
    if(maxi==div){
        ans.push_back(i+1);
    }
    }
    else{
           double div = sum-v[i];
           div/=2;
        if(sec ==div){
            ans.push_back(i+1);
        }
    }
  
} 
else{
       if(i != index){
 double div = sum-v[i];
 div/=2;
    if(maxi==div){
        ans.push_back(i+1);
    }
    }
    else{
        double div = sum-v[i];
        div/=2;
        if(sec==div){
            ans.push_back(i+1);
        }
         
    }
}
    
     
        
 }
cout<<ans.size()<<endl;

 for(auto x:ans)cout<<x<<" ";

 cout<<endl;
      


  
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}