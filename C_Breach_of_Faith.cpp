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
 
      ll n;
      cin>>n;
vll v(2*n);

      for(int i=0;i<(2*n);i++){
cin>>v[i];

      }
  

    sortall(v);


    vll ans;
    ll sum =0;
    for(int i=1;i<n;i++){
        ans.push_back(v[i]);
        ans.push_back(v[n+i-1]);
        sum+=( v[n+i-1] - v[i]);
    }
    ans.push_back(sum+v[2*n-1]+v[0]);
ans.push_back(v[0]);
cout<<v[2*n-1]<<" ";
for(auto x:ans){
    cout<<x<<" ";
}
cout<<endl;
  
  
//     vll ans;
//     ll first =0;
//     ll second =0;
//  ll s =0;
//  ll e =2*n-1;
//  // ll fans =0;

 
 


//    while(s<e){
       
//         ans.push_back(v[e]);
//         ans.push_back(v[s]);
//      first+= v[e];
//         second+= v[s];
//         s++;
//         e--;

   
//     }

//     ll ans11 = abs(first - second);
//     cout<<first<<" "<<second<<" ";
//     cout<<ans11<<endl;
     

     
     

     


  }
      
 
    
    return 0;
}