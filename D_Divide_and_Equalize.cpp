// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>

map<long long, int> primeCount;


const ll MOD = 1e9 + 7;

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
        hash = (hash * 31 + (c - 'a' + 1)) % MOD;
    }
    
    return hash;
}

void primeFactors(long long n, map<long long, int>& primeCount) {
    while (n % 2 == 0) {
        primeCount[2]++;
        n /= 2;
    }

    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            primeCount[i]++;
            n /= i;
        }
    }

    if (n > 2)
        primeCount[n]++;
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


bool isPerfectNthPower(long long num, int n) {
    if (num == 0 || num == 1) return true;

    long long low = 1, high = pow(num, 1.0 / n) + 2;
    while (low <= high) {
        long long mid = (low + high) / 2;
        long long res = 1;
        bool overflow = false;

        for (int i = 0; i < n; ++i) {
            if (res > num / mid) {
                overflow = true;
                break;
            }
            res *= mid;
        }

        if (overflow || res > num) {
            high = mid - 1;
        } else if (res < num) {
            low = mid + 1;
        } else {
            return true;  // Found x such that x^n == num
        }
    }
    return false;
}

long long mod_mul(long long a, long long b) {
    return (a % MOD) * (b % MOD) % MOD;
}





int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
   ll n;
   cin>>n;
   bool flag = true;

   vector<ll>v(n);

   for(int i=0;i<n;i++){
    cin>>v[i];
   
   }
  for(int i=1;i<n;i++){

   
        if(v[i]!=v[i-1]){
            flag = false;
            break;
        }
    
   }

   if(flag){
    cout<<"YES"<<endl;
    continue;
   }
   
// ll pro =1;

//   for(int i=0;i<n;i++){
 
//        pro = mod_mul(pro, v[i]);

    
//    }


  

//       if(isPerfectNthPower(pro,n)){
//         cout<<"YES"<<endl;
//       }
//       else{
//         cout<<"NO"<<endl;
//       }
     
 
   map<long long, int> primeCount;

for (int i = 0; i < n; i++) {
    primeFactors(v[i], primeCount);
}

bool ok = true;
for (auto count : primeCount) {
    if (count.second % n != 0) {
        ok = false;
        break;
    }
}
cout << (ok ? "YES" : "NO") << endl;



  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}