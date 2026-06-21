// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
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


//     ll i,t1,t2,f1,f2;
//     cin>>i>>t1>>t2>>f1>>f2;

//     if(i < min(t1,t2)){
//         cout<<0<<endl;
//         continue;
//     }
//     else{
// ll ans;
//       if(i>=t1 && i>=t2){
  
//         if(f1>=f2){
 
//               ll dif = (i-t1)/f1;

//         dif++;

//         ans =dif;

//          i-=dif;
            

         
//   ll dif1 = (i-t2)/f2;

//         dif1++;

//         ans+=dif1;

//         }
 
        
//       }
//       else if(i>=t1){

 
//         ll dif = (i-t1)/f1;

//         dif++;

//         ans =dif;
 



//         //     ll ans = (t1/f1)+1;
 

//         // ll du = i;
//         // du = i+1-ans*f1;
  
//         // ans+=(i-(t2/f2))+1;
 
//         // cout<<ans<<endl;

     
          

        
//       }
//       else{
//           ll dif = (i-t2)/f2;

//         dif++;

//         ans =dif;

//       }
//          cout<<ans<<endl; 

//     }




   int k,a,b,x,y;
        cin>>k>>a>>b>>x>>y;
        int ans=0;
        if(k>=a&&k>=b){
             if(x>=y){
               int dif=(k-(b))/y;
               dif++;
               ans+=dif;
               k-=dif*y;
             }
             else{
                int dif=(k-(a))/x;
                dif++;
                ans+=dif;
                k-=dif*x;
             }
        }
        if(k>=a){
            int dif=(k-(a))/x;
            dif++;
            ans+=dif;
            k-=dif*x;
        }
        if(k>=b){
            int dif=(k-(b))/y;
            dif++;
            ans+=dif;
            k-=dif*y;
        }
        cout<<ans<<endl;


      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}