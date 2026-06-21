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

  map<ll,ll>mp; 
    
  for(int i=0;i<n;i++){
    mp[v[i]]++;
  }
    ll nofo = -1;
  for(int i=1;i<=n;i++){
         if(mp[i] == 0){
            nofo = i;
            break;
         }
  }
  if(nofo == -1){
     ll ct=0;
    while(k--){

      cout<<v[ct]<<" ";
      ct++;
    }
    cout<<endl;
  }
  else{ 
      
    cout<<nofo<<" ";
    k--;
      
    ll last = nofo;
    ll seclast = v[n-1];

    while(k--){ 
       
      for(int i=1;i<=3;i++){
         if(i != last && i != seclast){
            cout<<i<<" ";
            seclast = last;
            last = i;
            break;
         }
      }
     
       
       

       
    }

    cout<<endl;

     
     
      
      
     
  }

 
 

//  ll n,k;
//  cin>>n>>k;
//   iv(v,n);
 
//    if(n==1){
//     while(k--){
//         cout<<v[0]<<" ";
//     }
//     cout<<endl;
//     return;
//    }
//   map<ll,ll>mp; 
    
//   for(int i=0;i<n;i++){
//     mp[v[i]]++;
//   }
//   vector<pair<ll,ll>>vpa;
   
//   for(int i=1;i<=n;i++){
 
//     vpa.emplace_back(mp[i],i);
//   }
 
//    sortall(vpa);
  
 
//     ll i =0;
//     ll maxi = vpa.size();
//   ll seclast = vpa[maxi-2].second;
//      bool first = true;
//      ll last =vpa[0].second;
      
//      if(last != v[n-1]){
//        cout<<last<<" ";
//        i++;
//        k--; 
//          ll seclast = vpa[maxi-1].second;
//    bool first = true,second = true;
//          while(k--){

//           if(vpa[i].second == v[n-1] && first){
//         first = false; 
//           i++;
//             if(i>=maxi)i=0;
//        if(vpa[i].second == vpa[0].second ){
//        i++;
//        }
        
//         k++;
//     }
  
//     else{
//  cout<<vpa[i].second<<" ";
//  i++;
//     }
    
   
//      if(i>=maxi)i=0;
    
//      first=false;
//          }

        
        
//      }

   
    
       

 
 
 
 


     
}







/* 


 logic:
   -> ALl Questions are simple and easy to understand.
   -> Just read the question carefully and implement the logic.
   -> just find the pattern in the question and implement it.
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