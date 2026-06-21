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
 
    ll n,x,k;
    cin>>n>>x>>k;

    string s;
    cin>>s;

  ll ans = 0;

 ll i=0;
bool flag = false;
ll du =k ;
 while(k){
 // cout<<x<<" ";
     if(ans>2){
        flag = true;
        break;
     }
     if(i>=n){
        break;
     }
      if(s[i] == 'L'){
        x--;
        i++;
          k--;
         if(x == 0 ){
            ans++;
          
            i=0;
         }
      }
      else{
        x++;k--;
        i++;
        if(x == 0 ){
            ans++;
            i=0;
            
        }
      }

     
 }

 if(flag){
    cout<<(du+1)/2<<endl;
 }
 else{
    cout<<ans<<endl;
 }
 
 
 


 // cout<<(4846549234412827)/2<<endl;
 

//     ll pos=0,l=0,r=0;

//     for(int i=0;i<n;i++){
        
//         if(s[i] == 'L'){
//             pos--;
//          l++;
//         }
//         else {pos++;
//          r++;
//         }
//     }

//     if(l == r){
//        if(x>0){
// x-=l;
// if(x<= 0){
//     cout<<k/2<<endl;
//     continue;
// }
// else{
//     cout<<0<<endl;
//     continue;
// }
//        }
//        else{
// x+=r;
// if(x >=0){
//     cout<<k/2<<endl;
//     continue;
// }
// else{
//     cout<<0<<endl;
//     continue;
// }
//        }
//     }

//     if(pos){
//              if(x>0){
//                 cout<<0<<endl;
//                 continue;
//              }
//              else{
//     ll ans= 0;
//     ll i=0;
//                  ll ct =0;
//             //     while(k){
                      
//             //  if(s[i] == 'L'){
                 
//             //     x--;
//             //     k--;
//             //     if(x == 0){
//             //         i=0;
//             //         ans++;
//             //     }

//             //  }          

                     
//             //     }
//  cout<<1<<endl;

//              }


         

//     }
//     else{
//         if(x<0){
//                 cout<<0<<endl;
//                 continue;
//              }
//              else{
// cout<<1<<endl;
//              } 
//     }

      


  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}