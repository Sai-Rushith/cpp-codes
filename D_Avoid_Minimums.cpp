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


int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}

void solve(){

     // code 
     
     ll n,k;
     cin>>n>>k;
     iv(v,n);

     ll maxi = *max_element(all(v));

     ll dif =0;
     f(i,n){
        dif+=(abs(maxi-v[i]));
     }

     if(dif>k){
        cout<<-1<<endl;
        return;
     }

   

 ll mini = *min_element(all(v));

     if(dif == k){
       
          dif-=(maxi-mini);
          cout<<dif<<endl;
          return;
     }
     if(mini == maxi){
         
     
            ll canadd = (k-dif)/n;

            if(canadd == 1 || canadd == 0){
                cout<<0<<endl;
                return;
            }
            else{
   
                ll ans = canadd-1 + (canadd-1)*(n-2);

                cout<<ans<<endl;
                return;
                 
            }
          
          
         
     }
  dif-=(maxi-mini);
ll ans = dif;

 dif+=(maxi-mini);
  
  ll canadd = (k-dif)/n;
   
  for(int i=0;i<n;i++){
    if(v[i] == mini){
            
    }
    else{
         k=k-abs(maxi-v[i]);
         v[i] = maxi;
        
    }
  }

   ll du = canadd*(n-1);
   cout<<ans+du<<endl;
//   for(auto x:v)cout<<x<<" ";
//   cout<<"k="<<k<<endl;
     
      

}
 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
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
// }