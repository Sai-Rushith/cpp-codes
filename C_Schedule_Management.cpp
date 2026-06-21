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

bool ok(ll mid,vector<ll>freq,ll m){
      ll extra = 0;
      ll ans =0;
      ll wanted =0;
    
    for(int i=1;i<=m;i++){
  
         if(freq[i]<mid){
             
            ll rem = mid-freq[i];
           
            ll di = (rem)/2;
            extra+=(di);

         }
         else{
         
            wanted+=(freq[i]-mid);

         }

    }

//cout<<mid<<" "<<extra<<" "<<wanted<<endl;
    return extra>=wanted;
     
     
}




int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 ll n,m;
 cin>>n>>m;
 iv(v,m);

 vector<ll>freq(m+1,0);

 for(int i=0;i<m;i++){
    
    freq[v[i]]++;
 }
//sort(freq.begin(),freq.end());
 //for(auto me : freq)cout<<me<<" ";
 //cout<<endl;

 ll s= 0,e=INT_MAX;

 ll ans =0;
 while(s<=e){

  ll mid = (s+e)/2;
//cout<<mid<<endl;
  if(ok(mid,freq,n)){
    e=mid-1;
    ans =mid;
  }
  else s=mid+1;


 }

 cout<<ans<<endl;
   

      


  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}