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


     ll n,m;
     cin>>n>>m;
   
     ll st=1;
     ll fi=0;
     ll du=n;
  vll ans1;
  ll lastbitn =0;
  ll lastbitm = 0;
   
     while(n!=0 && m!=0 ){
        ll up = n%2;
 
        ll ans = m%2;

        if(up == 0){
             if(ans == 1){
                fi+=st;
               
                   ans1.push_back(st);
             }else{

             }
        }
        else{
            if(ans==0){fi+=st;
            
                ans1.push_back(st);
            }

        }
 
        st*=2;
        n/=2;
        m/=2;
          
        lastbitn++;
        lastbitm++;

     }

     while(n!=0){
         ll up = n%2;
 
        ll ans = 0;

        if(up == 0){
             if(ans == 1){
                fi+=st;
               
                ans1.push_back(st);
             }else{

             }
        }
        else{
            if(ans==0){fi+=st;
            
                ans1.push_back(st);
            }

        }
 
        st*=2;
         n/=2;
        m/=2;
              lastbitn++;
     }

       while( m!=0 ){
        ll up = 0;
 
        ll ans = m%2;

        if(up == 0){
             if(ans == 1){
                fi+=st;
               
                   ans1.push_back(st);
             }else{

             }
        }
        else{
            if(ans==0){fi+=st;
            
                ans1.push_back(st);
            }

        }
 
        st*=2;
        n/=2;
        m/=2;
          
    
        lastbitm++;

     }

   //  cout<<lastbitn<<" "<<lastbitm<<endl;

     if(lastbitm>lastbitn){
       cout<<-1<<endl;
       return;
     }
      
   
     cout<<ans1.size()<<endl;
     for(auto x:ans1){
         cout<<x<<" ";
     }

     cout<<endl;

//      if(fi<=du){
// cout<<1<<endl;
// cout<<fi<<endl;
//      }
//      else{
//         cout<<-1<<endl;
//      }
//      vll wanted;
//      vll have;
//        ll du =m;
//        vll ans;
//      while(du!=0){
           
//         ll rem = du%2;

//         wanted.push_back(rem);

//    du/=2;
         
//      }
//      reverse(all(wanted));

//      du = n;
//        while(du!=0){
           
//         ll rem = du%2;
//   ll want =0;
//         if(wanted.size()>0){
//   want= wanted.back();
       
//          wanted.pop_back();
//         }
     
//         if(want == 1){
//             if(rem == 1){
//              ans.push_back(0);
//             }
//             else{
//          ans.push_back(1);
//             }
//         }
//         else{
//             if(rem==1){
//  ans.push_back(1);
//             }
//             else{
// ans.push_back(0);
//             }
//         }

       
//    du/=2;
         
//      }
//      ll st=1;

//      while(wanted.size()>0){
     
//         ll rem = wanted.back();
//         wanted.pop_back();
//         if(rem == 1){
//             ans.push_back(1);
//         }
//         else{
//             ans.push_back(0);
//         }
//      }


//      ll z = ans.size();
//      ll du1=1;
//      ll fin =0;
      
//      for(int i=z-1;i>=0;i--){
//          if(ans[i] == 1){
//             fin+=du1;
//          }
//          du1*=2;

//      }
//      if(fin<=n){
//   cout<<1<<endl;
//      cout<<fin<<endl;
//      }
//      else{
//         cout<<-1<<endl;
//      }
   
   


     

     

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