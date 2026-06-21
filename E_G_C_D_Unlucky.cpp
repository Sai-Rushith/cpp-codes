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

ll gcdll(ll a, ll b) {
    return b == 0 ? a : gcdll(b, a % b);
}



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
    ll n;
    cin>>n;

    iv(a,n);
    iv(b,n);



        bool ok = true;

        for (int i = 1; i < n; i++) {
            if (a[i-1] % a[i] != 0) {
                ok = false;
                break;
            }
        }
      
        for (int i = n-2; i >= 0 && ok; i--) {
            if (b[i+1] % b[i] != 0) {
                ok = false;
                break;
            }
        }
        if (!ok) {
            cout << "NO"<<endl;
            continue;
        }

    ll p1=0;
    ll p2=n-1;
    for(int i=0;i<n-1;i++){
       if(b[i+1] == b[0])p1++;
       else break;
    }

    for(int i=n-1;i>0;i--){
       if(a[i-1] == a[n-1])p2--;
       else break;
    }

    // while(p1<=p2){ 
    //      if(b[p1] == a[p2]){
    //         p1++;
    //         p2--;
    //      }
    //      else{
    //         break;
    //      }
    // }
     

      vll a1(n);
        for (int i = 0; i < n; i++) {
            ll g = gcdll(a[i], b[i]);
          
            ll l = (a[i] / g ) * b[i];
            a1[i] = l;
        }
      
     

//  if(p1 == p2){
//     cout<<"YES"<<endl;
//  }
//  else cout<<"NO"<<endl;

       ll cur = 0;
        for (int i = 0; i < n; i++) {
            cur = gcdll(cur, a1[i]);
            if (cur != a[i]) {
                ok = false;
                break;
            }
        }
        
        cur = 0; 
        for (int i = n-1; i >= 0 && ok; i--) {
            cur = gcdll(cur, a1[i]);
            if (cur != b[i]) {
                ok = false;
                break;
            }
        }
        
      if(ok) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }


  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}