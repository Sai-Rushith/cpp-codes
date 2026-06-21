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
 
    ll n,c;
    cin>>n>>c;
    iv(v,n);
  

    sortall(v);

    ll index =0;

    for(int i=0;i<n;i++){
        if(v[i]<=c){
            index = i;
        }
        else{
            break;
        }
    }


    ll coins =n-index-1;
 
    vll visited(index+1, 0);

  

//cout<<coins<<" ";
    while(index>=0){
         
 
        for(int i=index;i>=0;i--){
            if(v[i]<=c && visited[i] == 0){
                visited[i] = 1;
              //  cout<<v[i]<<" ";
                break;
            }
            else{
              //  cout<<v[i]<<" ";

index = i;
            }
        }


         for(int i=0;i<index;i++){
                v[i]*=2;
            }
            index--;
        

    }

    for(auto x:visited){
        if(x == 0){
            coins++;
        }
    }

    cout<<coins<<endl;


      
     
     

      


  }
      
 
    
    return 0;
}