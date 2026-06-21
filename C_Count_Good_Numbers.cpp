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





int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
          
      ll l,r;
      cin>>l>>r;

      ll ans=r-l+1;


//   ll by2 = ((r-l)/2);
//   ans-=by2;
//  ll by3 = ((r-l)/3);
//   ll by5 = ((r-l)/5);
// ll by7 = ((r-l)/7);
// ans-=by3;
// ans-=by5;
// ans-=by7;
// ll by6 =((r-l)/6);
// ans+=by6;
//  ll by10 = ((r-l)/10);
//  ans+=by10;

//     ll by14 = ((r-l)/14);
//   ans+=by14;

//    ll by15 = ((r-l)/15);
//   ans+=by15;
//    ll by21 = ((r-l)/21);
//   ans+=by21;
//    ll by35 = ((r-l)/15);
//   ans+=by35;


  
   ll c1 = (r / 2) - (l - 1) / 2 + (r / 3) - (l - 1) / 3 + (r / 5) - (l - 1) / 5 + (r / 7) - (l - 1) / 7;

 
    c1 = c1 - ((r / 6) - (l - 1) / 6);

    c1 = c1 - ((r / 10) - (l - 1) / 10);

    c1 = c1 - ((r / 14) - (l - 1) / 14);
    c1 = c1 - ((r / 15) - (l - 1) / 15);

    c1 = c1 - ((r / 21) - (l - 1) / 21);
  
    c1 = c1 - ((r / 35) - (l - 1) / 35);
    c1 = c1 + ((r / 30) - (l - 1) / 30);
 
    c1 = c1 + ((r / 42) - (l - 1) / 42);
 
    c1 = c1 + ((r / 70) - (l - 1) / 70);

    c1 = c1 + ((r / 105) - (l - 1) / 105);

  
    c1 = c1 - ((r / 210) - (l - 1) / 210);

    ans = ans - c1;

cout<<ans<<endl;

  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}