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
const int N = 2e4 + 100;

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

void dfs(ll n,vll &ans,ll m,ll ct){
     if(n<0 || n>=N)return;
      else if(ans[n] == -1 || ans[n]>ct){
    ans[n]=ct;
     dfs(n*2,ans,m,ct+1);
     dfs(n-1,ans,m,ct+1);
     }
 
}



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

 
  
    ll n,m;
    cin>>n>>m;

    if(n>m){
        cout<<n-m<<endl;
    }
    else if(n == m){
        cout<<0<<endl;
    }
    else{
 
         vll ans(N,-1);
         ll ct=0;
         dfs(n,ans,m,ct);

         cout<<ans[m]<<endl;
          
         
    }
   

      


  
      
 
    
    return 0;
}