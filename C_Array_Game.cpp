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

    ll n,k;
    cin>>n>>k;
  
    vll v;

    f(i,n){
        ll x;
        cin>>x;
        v.push_back(x);
    }

     sortall(v);
 ll ans =0;

 if(k>=3){
    cout<<ans<<endl;
    continue;
 }
 else if(k == 1){
     
      sortall(v);
       
        ll n= v.size();
        vll diff(n-1);
         for(int i=1;i<n;i++){
            diff[i-1] = abs(v[i]-v[i-1]);
         }
      //  vll fre;
          //unordered_map<ll, int> freq; 
  
      sortall(diff);
      v.push_back(diff[0]);
         ans = *min_element(all(v));
          cout<<ans<<endl;
    continue;
 }
 else{ 
     
   
    sortall(v);
       
        ll n= v.size();
        vll diff;
         for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){

          diff.push_back(abs(v[i]-v[j]));
            }
           
         }

   ll mini = *min_element(all(v));

   mini = min(mini,*min_element(all(diff)));
 
 
 
    
    

      


      //  vll fre;
//           unordered_map<ll, int> freq; 
//     for (int x : diff) {
//         freq[x]++;
//     } 
//      bool du = false;
//      for(auto x: freq){
//           if(x.second >=2){
//             du = true;
//             break;
//           }
//      }

//       bool fornext = false;
//    sortall(diff);
//          ll final = LLONG_MAX;
// ll m = diff.size();
//  ll index = 0;
// for (int i = 0; i < m; i++) {
//   // cout<<diff[i]<<endl;
//     auto it = lower_bound(all(v), diff[i]);

//     if (it != v.end() && *it == diff[i]) {
//         fornext = true;
//         break;
//     }

//    if (it != v.end()) {
//        // final = min(final, abs(*it - diff[i]));
             
//             if(final > abs(*it - diff[i])){
//                 final = abs(*it - diff[i]);
//                 index = i;
//             }

//                if (it != v.begin()) {
//         --it;
//       //  final = min(final, abs(*it - diff[i]));
 
//            if(final > abs(*it - diff[i])){
//                 final = abs(*it - diff[i]);
//                 index = i;
//             }
//     }
//     }


// }

//  //cout<<endl;
       
//     if(fornext && k>=1){
//         ans=0;
//         break;
//      }
//        else{
          
//       if(k){
//         cout<<index<<" ";
//         cout<<final<<endl;
//         v.push_back(diff[index]);

//       }else{
//         sortall(diff);
//       v.push_back(diff[0]);
//       cout<<diff[0]<<" ";
//          ans = *min_element(all(v));
//       }
// //for(auto u : diff)cout<<u<<" ";
   
         
//      }

//      }

//      cout<<ans<<endl;



     ll final = LLONG_MAX;
for (ll i = 0; i < diff.size(); i++) {
    auto it = lower_bound(all(v), diff[i]);

    // check the element at lower_bound (≥ diff[i])
    if (it != v.end()) {
        final = min(final, abs(*it - diff[i]));
    }

    // also check the previous element (< diff[i]) if it exists
    if (it != v.begin()) {
        --it;
        final = min(final, abs(*it - diff[i]));
    }
}


cout<<min(final,mini)<<endl;


  
 }

     

  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}