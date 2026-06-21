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


int trailingZeros(long long n) {
    string s = to_string(n);
    int cnt = 0;
    for (int i = s.size() - 1; i >= 0 && s[i] == '0'; i--) cnt++;
    return cnt;
}


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 


//     ll n,m;
//     cin>>n>>m;
 
//     ll mul =1;
//     if(m>9)mul = m-(m%10);
// else mul = m;
//     if(n == 1){
//         cout<<n*mul<<endl;
//         continue;
//     }

//     ll maxi = n*m;

//     ll digits = (maxi == 0) ? 1 : (ll)log10(maxi) + 1;
 
//     ll ans = 1;
//     ll du = digits-1;
// while (du--) ans *= 10;

//  ll divi = ans/10;

//  // ll last = m%divi;
//    ll ansmul = 1;
//    ll du1 = ans;

// // -----------------------------
//   ll last1 = n%10;
//   //---------------


//    while(du1<maxi){
//      ansmul++;
//      du1 = ans*ansmul;
//    }

//    ansmul--;
//    ans*=ansmul;
//   // cout<<last1<<" ";
//   if(last1 == 0){
//  ll temp = m;
//   // cout<<"hi"<<" ";
//   ll zero = trailingZeros(n*temp);
//   ll ans1 = n*temp;
//    ll ddu = 10;
//  //  cout<<zero<<" ";

//    while(digits--){
      
//        ll te = temp/ddu;
//        te*=ddu;

//        ll ct = trailingZeros(n*te);
//       // cout<<ct<<" ";
//        if(ct>zero){
//         zero = ct;
//         ans = n*te;
//        }
//        ddu*=10;
     
//    }

// cout<<ans<<endl;
// continue;
     

      
//   }
// else if(n%2 == 0){
// // ll digits = (m == 0) ? 1 : (ll)log10(m) + 1;
// //     ll lastdi = 1;
// //     while(--digits)lastdi*=10;
      
//    //   ll l = m%lastdi;
//        if(mul+5<=m)mul+=5;
//     //  cout<<ans<<" "<<mul<<" ";
//     //  ll mul = m - (abs(5-l));
// if(ans%n == 0)cout<<ans<<endl;
// else
//    cout<<mul*n<<endl;

//   }
//   else{
//       if(ans%n == 0)cout<<ans<<endl;
// else
//    cout<<mul*n<<endl;
   
//   }

 


//     ll maxi = n*m;

//     ll digits = (maxi == 0) ? 1 : (ll)log10(maxi) + 1;
 
//     ll ans = 1;
//     ll du = digits-1;
// while (du--) ans *= 10;

 

     

//     //  ll ans = 1LL*pow(10,digits);
//       //cout<<digits<<" "<<ans<<" "<<n*mul<<endl;

//      if(ans%n == 0){
//         ll c1 = trailingZeros(ans);
//         ll c2 = trailingZeros(n*mul);
// if(c1>c2){
//      cout<<ans<<endl;
// }
// else if(c2>c1){
// cout<<n*mul<<endl;
// }
// else{
//     cout<<max(ans,n*mul)<<endl;
// }
//        // cout<<ans<<endl;
//         continue;
//      }
//      else{
       
//         cout<<n*mul<<endl;
//      } 


 ll n,m;

 cin>>n>>m;
   
  ll temp = n;

  ll two=0,five=0;
  ll k =1;

  while(n%2 == 0){
    two++;
    n/=2;
  }
 // n = temp;

  while(n%5 == 0){
    five++;
    n/=5;
  }

  if(two>five){
    for(int i=1;k*5<=m && (i+five<=two);i++){
        k*=5;
    }

  }
  else{
  for(int i=1;k*2<=m && (i+two<=five);i++){
        k*=2;
    }
  }
  
    while(k*10 <= m)k*=10;

//     k*=((m/k)*k);

    cout<<temp*(m/k)*k<<endl;

  
 

 
 


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}