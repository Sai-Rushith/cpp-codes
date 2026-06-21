// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>

const ll mod = 1e9 + 7;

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


   ll n;
   cin>>n;

   vector<ll> a(n);
    f(i,n){
         cin>>a[i];
    }

     if(n == 1 || n == 2){
        cout<<0<<endl;
        continue;
     }
 
      
    vector<ll> b,c;
    bool flag = false;

  
    b.push_back(a[0]);
    ll ans =0;


    for(int i=1;i<n;i++){

        if(flag){

         if(a[i] <=b.back() && a[i] <=c.back()){
             
            
                if(b.back() < c.back()){
                    b.push_back(a[i]);
                }
                else{
                    c.push_back(a[i]);
                }
            
          }
          else if(a[i]<=b.back()){
            b.push_back(a[i]);
          }
          else if(a[i]<=c.back()){
            c.push_back(a[i]);
            }
            else {
             
             
                if(b.back() < c.back()){
                    b.push_back(a[i]);
                }
                else{
                    c.push_back(a[i]);
                }
                ans++;

          }
    
       
        


        }
        else{
                 
            if(a[i]<=b.back()){
                b.push_back(a[i]);
            }
            else{
                c.push_back(a[i]);
                flag = true;
            }

        }

    }


    cout<<ans<<endl;

























//     ll ct =0;
//     ll k=0;
//     ll lb=a[0],lc;
//     bool flag = false;
//   b.push_back(a[0]);
//     for(int i=0;i<n-1;i++){

    
//         if(lb > a[i+1] && lc >a[i+1] && flag){
           
//             ll dif1 = lb - a[i+1];
//             ll dif2 = lc - a[i+1];

//             if(dif1<dif2){
//                 b.push_back(a[i+1]);
//                 k++;
//                 lb = a[i+1];
//             }
//             else {
//                 c.push_back(a[i+1]);
//                 lc = a[i+1];
//             }

//         }
//         else if(lb < a[i+1] && lc <a[i+1] && flag){
//  ll dif1 =  a[i+1] - lb;
//             ll dif2 = a[i+1]-lc;

//             if(dif1<dif2){
//                    c.push_back(a[i+1]);
//                 lc = a[i+1];
               
//             }
//             else {
//               b.push_back(a[i+1]);
//                 k++;
//                 lb = a[i+1];
//             }


//         }
//         else {
//    if(b[k]>=a[i+1]){
//             b.push_back(a[i+1]);
//             lb = a[i+1];
//             k++;
//         }
//         else {
//             flag = true;
//    c.push_back(a[i+1]);
//    lc = a[i+1];
//         }

//     }
     
//     }

//     ll m = b.size();
 
     
// //    for(auto x : c){
// //          cout<<x<<" ";
// //     }

//     for(int i=0;i<m-1;i++){

//           if(b[i]<b[i+1]){
//             ct++;
//           // cout<<b[i]<<" "<<b[i+1]<<" ";  
//         }
//     }

 

//     //cout<<ct<<" ";

//   m = c.size(); 
//      for(int i=0;i<m-1;i++){

//           if(c[i]<c[i+1])ct++;
//     }


//     cout<<ct<<endl;


      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}