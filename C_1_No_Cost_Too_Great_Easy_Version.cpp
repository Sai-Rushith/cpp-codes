// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll,ll>>
#define vp vector<pair<ll,ll>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define pb push_back
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
        
const ll mod = 1e9 + 7;



vector<ll> PrimeFactors(int n) {
    vector<ll>p;
    for(int i=2;i*i<=n;i++){
        if(n%i==0)p.push_back(i);
        while(n%i==0)n=n/i;
    }
    if(n!=1)p.push_back(n);
    return p;
}
/* 

 logic:
   -> ALl Questions are simple and easy to understand.
   -> Just read the question carefully and implement the logic.
   -> just find the pattern in the question and implement it.
   -> Most of the questions are based on simple logic and implementation.
   -> No Question is based on complex logic or algorithm.

    If you are not able to find the pattern, then try to solve the question using 
    1) brute force or 'implementation'.
    2)'greedy' approach or 'mathamatical' approach
    3)'constructive' algorithm
    4)binary search or sorting technique
    5)2-pointer technique and sliding window technique
    6)hashing or prefix or suffix or precomputation
    7)dynamic programming
    8)graph theory


     

*/ 


 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

     ll t;
     cin>>t;

   while(t--){

  ll n;
        cin>>n;
        iv(a,n);
        iv(b,n);
        ll cost=0;
        ll even = 0, odd = 0;

        for(int i=0;i<n;i++){
            if(a[i]%2==0)
                even++;
                else odd++;
        }
        if(even>=2){
            cout<<0<<endl;
        }
        else
          {
       map<ll,ll>cnt;
               
         for(auto x:a){
            vll primes = PrimeFactors(x);
              for(auto y:primes)cnt[y]++;
         }

          bool flag = false;
       
         for(auto z:cnt){
            if(z.second >1){
                flag = true;
                break;
            }
         }
         if(flag){
            cout<<0<<endl;
            continue;
         }

   map<ll,ll>mp;
  
   bool one = false;

   for(auto x:a){ 
       x++;
          vll primes = PrimeFactors(x);
          for(auto y:primes){
               
            if(cnt[y]==1){
                        one = true;
                        break;
            }
              
             
          }
              
   }

   if(one)cout<<1<<endl;
   else cout<<2<<endl;
   

      }

}

// static void run_main() {
//     main_();
//     exit(0);
// }
// int main() {
//     size_t stsize = 1024 * 1024 * 1024; // run with a 1 GiB stack
//     char *stack, *send;
//     stack = (char *)malloc(stsize);
//     send = stack + stsize;
//     send = (char *)((uintptr_t)send / 16 * 16);
//     asm volatile(
//         "mov %0, %%rsp\n"
//         "call *%1\n"
//         :
//         : "r"(send), "r"(run_main));
//     return 0;
}