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
const ll N = 998244353;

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


// fast binary exponentiation modulo mod1
// ll modexp(ll base, ll exp) {
//     ll res = 1;
//     base %= mod1;
//     while (exp > 0) {
//         if (exp & 1) res = (res * base) % mod1;
//         base = (base * base) % mod1;
//         exp >>= 1;
//     }
//     return res;
// }



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;
 
 
   

  while(t--){




     ll n;
 cin>>n;
 
 ll one=0;
 ll two=0;
 ll three=0;
 ll temp=0;
 ll ans=0;
 
 for(ll i=0;i<n;i++)
 {
  ll x;
  cin>>x;
  if(x==1)
  {
    one++;
    temp++;
  }
  else if(x==2)
  {
    temp=(temp%N*2%N)%N;
  }
  else
  {
    ans=(ans%N+temp%N)%N;
    ans=((ans%N)-(one%N)+N)%N;
  }
 }
 cout<<ans<<'\n';
 
//      ll n;
//      cin>>n;
 
//      iv(v,n);
//      ll ct=0;
//      vll count2(n);

//      for(int i=0;i<n;i++){
//         if(v[i]==2)ct++;
//         count2[i]=ct;
//      }

//      ll p1=0;
//      ll p2=n-1;
//      ll ans =0;
// ll stt=0;
// bool flag = true;
//      while(p1<p2 && p1<n && p2>=0){
          
//         if(v[p2] == 3 && v[p1] == 1){
         


//           ll mid2s = count2[p2]-count2[p1];
//        ll mul  = (modexp(2, mid2s) - 1 + mod1) % mod1;
      

//           if(flag ==true){
//             stt=mul;
//          //   cout<<stt<<" ";
//             flag=false;
//           }
           
//      ans = (ans + mul) % mod1;

//           p2--;


//         }
//         else if(v[p2] == 3 && v[p1] != 1){
//           while( p1<n && v[p1]!=1 )p1++;
//         }
//         else if(v[p2]!=3 && v[p1] == 1){
//            while( p2>=0 && v[p2] != 3 )p2--;
//         }
//         else{
// while(p1<n && v[p1]!=1 )p1++;
//    while(p2>=0 && v[p2] != 3)p2--;
//         }
          
         
//      }
//      p1=0,p2=n-1;

//   while(p1<p2 && p1<n && p2>=0){
          
//         if(v[p2] == 3 && v[p1] == 1){
       

//           ll mid2s = count2[p2]-count2[p1];
//       ll mul  = (modexp(2, mid2s) - 1 + mod1) % mod1;
        
//       ans = (ans + mul) % mod1;

//           p1++;


//         }
//          else if(v[p2] == 3 && v[p1] != 1){
//           while( p1<n && v[p1]!=1 )p1++;
//         }
//         else if(v[p2]!=3 && v[p1] == 1){
//            while( p2>=0 && v[p2] != 3 )p2--;
//         }
//         else{
// while(p1<n && v[p1]!=1 )p1++;
//    while(p2>=0 && v[p2] != 3)p2--;
//         }
          
         
//      }
//    //  cout<<stt<<" ";

// cout << (ans - stt + mod1) % mod1 << "\n";

          


  }
      
 
    
    return 0;
}