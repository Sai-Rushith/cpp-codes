// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll,ll>>
#define vp vector<pair<ll,ll>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define pb push_back
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
        
const ll mod = 1e9 + 7;
const ll INF = numeric_limits<ll>::max() / 4;


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}

vector<ll> PrimeFactors(int n) {
    vector<ll>p;
    for(int i=2;i*i<=n;i++){
        if(n%i==0)p.push_back(i);
        while(n%i==0)n=n/i;
    }
    if(n!=1)p.push_back(n);
    return p;
}






void solve(){

     // code

 ll n,k;
 cin>>n>>k;
  iv(v,n); 
   
  vll freq(n+1,0); 
   

  f(i,n)freq[v[i]]++;

  for(int i=1;i<=n;i++)freq[i]+=freq[i-1];

  for(ll k1=n;k1>=1;k1--){ 
     
      
    int ans =freq[min(n,4*k1-1)];
    ans-=freq[k1]-freq[k1-1];
    if(2*k1<=n)ans-=freq[2*k1]-freq[2*k1-1];
    if(3*k1<=n)ans-=freq[3*k1]-freq[3*k1-1];
 
    if(ans<=k){
cout<<k1<<endl;
return;
    }
      

  }
//   ll ct1=0;
//   f(i,n)if(v[i] == 1)ct1++;

//   if(ct1>k){
//     cout<<1<<endl;
//     return;
//   }

// map<ll,ll>store;
 
//  ll ans=1;
  
//  for(int i=0;i<n;i++){
//     vector<ll>got =PrimeFactors(v[i]); 
//     for(auto x:got){
//         store[x]++;
//     }
//  }
 

//  for(auto x:store){ 
      
//     ll nu=x.second;
//     if(n-nu <=k){
//         ans = max(ans,x.first);
//     }
   
     
//  }

//  cout<<ans<<endl;





     
}




 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
