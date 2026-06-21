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


long long findMex(const vector<long long>& v) {
    unordered_set<long long> s(v.begin(), v.end());
    long long mex = 0;
    while (s.count(mex)) {
        ++mex;
    }
    return mex;
}




int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
     ll n;
     cin>>n;
     
     iv(v,n);

     sortall(v);

   
          ll mex = findMex(v);

        if(mex >= n){
              
          
         
                 cout<<1<<" ";
                 ll du = n;
                 f(i,n){
                    cout<<du--<<" ";
                 }
                 cout<<endl;
            
               

        }
        else{
             
           
           // cout<<1<<" ";
             
            ll pos = mex+1;

  unordered_map<int, int> freq; 
    for (int x : v) {
        freq[x]++;
    }

    unordered_map<int, int> freq_count; 
    for (auto& f : freq) {
        if(f.first<mex)
        freq_count[f.second]++;
    }
       
       vll ans(n+1,-1);
  
       ans[0] = 1;

       ll du = 1;
       ll k1 =n;

       while(du <= mex){
                ans[k1--] = du++;   
       }


 ll max1 = *max_element(v.begin(), v.end());

 //ll br= 0;
      
    //  ll ans = pos;
    for(int i=1;i<=n;i++){
         
        if(ans[i] != -1){
                    //br = i;
            break;
       
        }
        ans[i] = 0;

           ans[i]+=ans[i-1];

           ans[i] += freq_count[i];
       // cout<<freq_count[i]<<" ";
           
         
    }
 //cout<<br<<" ";
   
     
      
   // cout<<endl;

      for(auto x : ans){
            cout<<x<<" ";}
        cout<<endl;
 
     
            
        }



   

      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}