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

int countnoofdigits(ll n){
    int count = 0;
    while(n){
        n/=10;
        count++;
    }
    return count;
}





int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
//    ll n;
//    cin>>n;
// ll num = countnoofdigits(n);
// num--;
//  vll ans;
//  while(n>0){
//     ll rem = n%10;
//     if(rem != 0){
//          ans.push_back(rem);
//     }
//     n/=10;
//  }
// sortall(ans);

// cout<<ans[0]<<endl;


   string x;
        cin >> x;
     
        vector<bool> ans(10, false);
        for (char c : x) {
            ans[c - '0'] = true;
        }
       
        if (ans[0]) {
            cout << 0 << "\n";
            continue;
        }
          for (int d = 1; d <= 9; d++) {
            if (ans[d]) {
                cout << d << "\n";
                break;
            }
        }
    }


  
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}