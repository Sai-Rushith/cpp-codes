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
 
   ll n,k,pb,ps;
   cin>>n>>k>>pb>>ps;

   iv(pos,n);
   iv(pow,n);
   ll maxi = *max_element(all(pow));

   ll sum1 = pow[pb-1]*k;
    ll sum2 = pow[ps-1]*k;
    ll cur1 = sum1/k;
    ll cur2 = sum2/k;
    ll temp = k;

//cout<<sum1<<endl;
ll step=0;
    while((k--) && pow[pb-1] !=maxi && step<n){
  
        ll du1 = pos[pb-1];
         if(pb == du1)break;
         pb = du1;

         sum1 = max(sum1, cur1+(pow[du1-1]*k));
       //  cout<<cur1<<" "<<pow[du1-1]<<" "<<k<<endl;
         cur1+= pow[du1-1];
     
         if(pow[du1-1] == maxi)break;
++step;
          
    }
// cout<<sum1;
ll steps = 0;
    while((temp-- )&& pow[ps-1]!=maxi && steps < n){
           ll du1 = pos[ps-1];
       if(ps == du1)break;
         ps = du1;

         sum2 = max(sum2, cur2+(pow[du1-1]*temp));
       //  cout<<cur1<<" "<<pow[du1-1]<<" "<<k<<endl;
         cur2+= pow[du1-1];
     
         if(pow[du1-1] == maxi)break;

             ++steps;
 
    }

             
               if(sum1 > sum2)cout<<"Bodya"<<endl;
               else if(sum1 < sum2)cout<<"Sasha"<<endl;
               else cout<<"Draw"<<endl;
 
   //  cout<<sum1<<" "<<sum2<<endl;

  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}