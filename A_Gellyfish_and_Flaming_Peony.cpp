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
#define e(x,v) for(auto x:v)
    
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
  
 bool even=false,odd=false,flag3 = true;
ll one =0;
for(auto x:v)if(x == 1)one++;
 for(int i=0;i<n-1;i++){
if(v[i] != v[i+1]){
    flag3 = false;
}
 }
 
 if(flag3){
    cout<<0<<endl;
    continue;
 }

 f(i,n){
     if(v[i]%2 == 0)even=true;
     else odd=true;
 }
    ll min1 = *min_element(all(v));
    if(min1 != 1){
bool flag = true;
    for(int i=0;i<n;i++){
        if(v[i]!=min1){
            if(v[i]%min1 != 0){
                flag = false;
                break;
            }
        }
    }

    if(flag){
        cout<<n-1<<endl;
        continue;
    }

    }


 if(one){
    cout<<n-one<<endl;

 }

 else{
  
    vll vec;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                ll gc = gcd(v[i],v[j]);

                vec.push_back(gc);
            }
        }

        

        ll du = *min_element(all(vec));

        ll m = vec.size();
bool flag1 = true;
        for(int i=0;i<m;i++){
            if(vec[i]% du != 0){
                flag1  = false;
                break;
            }
        }
        if(flag1){
            cout<<n<<endl;

        }
        else{
            cout<<n+1<<endl;
        }

     

 }




   
  


  }
      
            
            
        
        
        
         
        
        
    
   
    
    
    return 0;
}