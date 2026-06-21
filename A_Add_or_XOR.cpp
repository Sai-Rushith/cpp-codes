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

vector<int> rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 9;
    int S = s.size(), T = t.size();

    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;

    vector<long long> h(T + 1, 0); 
    for (int i = 0; i < T; i++)
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
    long long h_s = 0; 
    for (int i = 0; i < S; i++) 
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 

    vector<int> occurrences;
    for (int i = 0; i + S - 1 < T; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        if (cur_h == h_s * p_pow[i] % m)
            occurrences.push_back(i);
    }
    return occurrences;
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
  

     ll a,b,x,y;
     cin>>a>>b>>x>>y;


     ll dif = abs(a-b);
 if(a == b){
    cout<<0<<endl;
    continue;
 }
      
      if(a>b && a%2 == 0 ){
        cout<<-1<<endl;
        continue;
      }
      else if(a>b && dif>=2){
        cout<<-1<<endl;
        continue;
      }
      else if(a>b && dif == 1){
        
            if(a%2 == 0){
                cout<<-1<<endl;
                continue;
            }
            else{
                cout<<y<<endl;
                continue;
            }
        
      }
      else{
          
       
      
        ll sec = INT_MAX;

        if(x<y){
             ll fir = (b-a)*x;
            cout<<fir<<endl;
            continue;
        }
        else{
            if(b%2 !=0 && a%2 != 0){
                sec = dif/2;
                sec*=y;

                ll du = dif/2;
                du*=x;
                cout<<sec+du <<endl;
            }
            else if(b%2 == 0 && a%2 == 0){
                 sec = dif/2;
                sec*=y;

                ll du = dif/2;
                du*=x;
                cout<<sec+du<<endl;
            }
            else if(a%2 !=0 && b%2 ==0){
                  sec = dif/2;
                sec*=y;

                ll du = dif/2;
                du*=x;
                cout<<sec+du+x<<endl;
            }
            else{
                    sec = dif/2;
                sec*=y;

                ll du = dif/2;
                du*=x;
                cout<<sec+du+y<<endl;
            }

        }

        // if(abs(a-b) == 1){
        //     sec = y;
        // }
        // cout<<min(fir,sec)<<endl;
          

          
         
      }


   

      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}