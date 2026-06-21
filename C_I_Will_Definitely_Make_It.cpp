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
    ll me ;
    cin>>me;
    iv(v,n);

    ll hei = v[me-1];

    sortall(v);
    ll goal = v[n-1];

  if(goal == hei){
    cout<<"YES"<<endl;
  }
  else{
     
  
     ll index =0;

     f(i,n){
            if(v[i] == hei){
                index = i;
                break;
            }
     }
//bool ok =true;
//cout<<index<<" ";
 // cout<<v[index]<<" ";
 ll moment =0;

ll curr = 0;
int idx = index;

bool ok = true;
while (idx < n - 1) {
      ll hi     = v[idx];
            ll hj     = v[idx + 1];
            ll travel = abs(hi - hj);

         
            if (curr + travel > hi) {
                ok = false;
                break;
            }

    
            curr+= travel;

            if (curr > hj - 1) {
                ok = false;
                break;
            }

            idx++;
}

     if(ok){
         cout<<"YES"<<endl;
     }
     else{
         cout<<"NO"<<endl;
     }
 
     
  }

      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}