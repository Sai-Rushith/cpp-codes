// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>

const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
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




int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){


    ll n;
    cin>>n;

    vector<ll>v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];

    }

    vector<ll>du = v;

    sort(du.begin(),du.end());

    ll act = v[0];

    ll nsma = 0;

    if(n%2 == 0)nsma = n/2;
    else nsma = n/2 + 1;

    ll pos = 0;
    ll rem = 0;


    for(int i=0;i<n;i++){

         if(act == du[i]){
            pos = i+1;
            rem = n-i-1;
            break;
         }
    }

    //cout<<pos<<" "<<rem<<endl;

    if(pos == nsma){
        cout<<"YES"<<endl;
    }
    else{
       
      
  
         ll y = abs(v[0]);

         ll s1=0,l1=0;
         for(int i=1;i<n;i++){
            ll x =abs(v[i]);
            if(x<y)s1++;
            else if(x>y)l1++;
        }
  ll h = (n+1)/2;
        ll nu = h-1;
        if(s1<=nu || l1>=nu)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
          

    
    



      

    }
  }
      
            
        
   
    
    
    return 0;
}