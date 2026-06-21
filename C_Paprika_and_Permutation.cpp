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
 
   ll n;
   cin>>n;
   iv(v,n);
sort(all(v));
  ll diff=0;
   for(int i=0;i<n;i++){
       if((i+1)!=v[i])diff++;
   }
   ll ct =0;
   vll freq(n+1, 0);
        for (ll x : v) {
            if (x >= 1 && x <= n) {
             ct++;
                freq[x]++;
            }
        }

        ll z = freq.size();

//         if(ct>z){
//  vector<bool>chk(n+1,0);
//  ll du = 0;
//  chk[0] = true;
//              vll extra;
//           for(auto x:freq){
//             if(x>=2){
//                   ll te = x/2;
//     if(v[i]%2 ==0)te--;
//                 while(x>1){
//                     extra.push_back
//                 }
//             }
//           }   
//  for(int i=0;i<n;i++){
      
//     if(v[i]<=n){
//         chk[v[i]]=1;
//     }
//     else{
//    ll te = v[i]/2;
//     if(v[i]%2 ==0)te--;
//      du++;
// extra.push_back(te);
//     }
      
     
//  }


//         }

 


 ll du = 0;
 bool flag = 0;
 vector<bool>chk(n+1,0);
 chk[0] = true;
 vll extra;
 for(int i=0;i<n;i++){
      
    if(v[i]<=n){
        chk[v[i]]=1;
    }
        else if (v[i] >= 1 && v[i] <= n && freq[v[i]] > 1) {
              ll te = v[i]/2;
    if(v[i]%2 ==0)te--;
     du++;
                extra.push_back(te);
                freq[v[i]]--; 
            }
    else{
   ll te = v[i]/2;
    if(v[i]%2 ==0)te--;
     du++;
extra.push_back(te);
    }
      
     
 }
 
 vll store;
 for(int i=0;i<n+1;i++){
    if(!chk[i])store.push_back(i);
 }
  if (extra.size() < store.size()) {
            cout << -1 << '\n';
            continue;
        }
sortall(extra);
//  for(auto x:extra)cout<<x<<" ";

 //cout<<endl;
ll k =0;
 for(auto x:extra){
     if(store[k]<=x){
        chk[store[k]]=1;
        k++;

     } 

 }





// cout<<diff<<" ";
//  for(auto x:store)cout<<x<<" ";
 
// cout<<endl;
//    for(int i=n-1;diff;i--){
    // ll te = v[i]/2;
    // if(v[i]%2 ==0)te--;
     
//     //  if()

//    }
  
bool flag1 = true;

for(auto x:chk){
    if(x == 0){
        flag1 = false;
        break;
    }
}
if(flag1){
    cout<<du<<endl;
}
else{
    cout<<-1<<endl;
}

  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}