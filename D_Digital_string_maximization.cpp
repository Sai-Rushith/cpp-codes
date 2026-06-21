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


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
     string s;
     cin>>s;
ll n= s.size();
     vll v(s.size());
     for(int i=0;i<s.size();i++){
        v[i] = s[i] - '0';
     }

     for(int i=0;i<n;i++){
          ll maxiindex = i;
          ll val = v[i];
          for(int j=i+1; j<=(i+9) && j<n;j++){
            ll score = v[j] - (j-i);
            if(val<(score)){
           val = score;
           maxiindex =j;
            }
          }
          if(maxiindex != i && val>v[i]){
               ll newval = max(0LL,v[maxiindex]-(maxiindex-i));
             for(int k=maxiindex;k>i;--k)v[k]=v[k-1];
             v[i] = newval;
          }
     }

     for(auto x:v)cout<<x;
     cout<<endl;

     
      
      

  }
    return 0;
}