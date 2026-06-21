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
 

  ll tes;
  cin>>tes;

  while(tes--){
 
   string s,t;
   cin>>s>>t;

   bool a=false,b=false,c=false;
 ll n= s.size();
   for(int i = 0;i<n;i++){
 
    if(s[i] == 'a')a=true;
    if(s[i] == 'b')b=true;
    if(s[i] == 'c')c=true;
     

   }
 sort(s.begin(), s.end());
   if((!a) || (!b) || (!c) || t[0] == 'b' || t[0] == 'c' || t[1] == 'c'){
  
    cout<<s<<endl;
    }
    else{
      //  ll index =0;
      //  cout<<"ji"<<" ";
        ll bcount = 0;
        ll ccount = 0;
ll bindex = 0, cindex = 0;
        for(int i=0;i<n;i++){
            if(s[i] == 'b')bcount++;
            if(s[i] == 'c')ccount++;
          
        }
        for(int i=0;i<n;i++){
            if(s[i] == 'b'){
                bindex = i;
                break;
            }
        }
        for(int i=0;i<n;i++){
            if(s[i] == 'c'){
                cindex = i;
                break;
            }
        }
         ll du = bindex;
 // cout<<bindex<<" "<<cindex<<" ";
        while(ccount){
           
            s[du++] = 'c';
           
            ccount--;
        }
        while(bcount){
            s[du++] = 'b';
            bcount--;
        }

        cout<<s<<endl;

   }

      


  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}