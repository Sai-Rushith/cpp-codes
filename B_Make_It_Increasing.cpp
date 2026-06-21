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

       bool flag = true;


       for(int i=0;i<n;i++){
        cin>>v[i];
        if(i!=0){
            if(v[i]<v[i-1]){
                flag = false;
            }
        }

       }

       if(flag){
        cout<<0<<endl;
       }
   
       else{
          
            ll ans = 0;
            bool flag1 = false;
            ll p1 = n-1;

            while(p1 != 0){

                if(p1 != 1 && v[p1-1] == 0){
                     flag1 = true;
                    break;
                }
                  
                 if(v[p1]>v[p1-1]){
                    p1--;
                 }
                 else{
                    v[p1-1]/=2;
                    if(p1)
                    ans++;
                 }
                   
                 
            }
    if(!flag1)
            cout<<ans<<endl;
          else cout<<-1<<endl;

       }
  

      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}