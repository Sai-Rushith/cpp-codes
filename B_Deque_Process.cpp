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

    bool flag = true;
    ll ct =0;
    // vll index;

    for(int i=2;i<n-2;i++){
 
         if(v[i-2]>v[i-1] && v[i-1]>v[i] && v[i]>v[i+1] && v[i+1]>v[i+2]){
            flag = false;
            ct++;
       
         }

         if(v[i-2]<v[i-1] && v[i-1]<v[i] && v[i]<v[i+1] && v[i+1]<v[i+2]){
            flag = false;
    
       
        
            ct++;
      
         }
    }


    if(flag){
        for(int i=0;i<n;i++){
            cout<<"L";
        }
        cout<<endl;
    }
    else{
      

       ll s = 0;
        ll e =n-1;
        ll i =0;

        while(s<=e){ 
           
            if(i%2 == 0){
    if(v[s]>v[e]){
cout<<"R";
              e--;
            }
            else{
cout<<"L";
             s++;
            }
            }
            else{
 
                  if(v[s]<v[e]){
cout<<"R";
              e--;
            }
            else{
cout<<"L";
             s++;
            }
    


            }
            i++;

            }
        
 
             
        
    
   


        cout<<endl;


          

    }
 
     

  }
      
 
    
    return 0;
}