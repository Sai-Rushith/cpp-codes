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
   
      ll n;
      cin>>n;
      string a,b;
      cin>>a>>b;
      if(a == b)yes;
      else{
        vll store0(n),store1(n);
        ll ct0=0,ct1=0;

        for(int i =0;i<n;i++){
            if(a[i] == '1')ct1++;
            if(a[i] == '0')ct0++;
          store0[i] = ct0;
          store1[i] = ct1;
        }
 
        vll common1(n,0);

        for(int i=0;i<n;i++){
            if(store0[i] == store1[i])common1[i]=1;
        }
      vector<pair<ll,ll>>v;

      ll s =0;

      for(int i=0;i<n;i++){
        if(common1[i]){
                v.push_back({s,i});
                s=i+1;
        }
      }

      for(auto x:v){
          
        if(a[x.first] != b[x.first]){
            for(int i=x.first;i<=x.second;i++){
                if(a[i] == '1')a[i]='0';
                else a[i]='1';
            }
        } 
         
      }

      bool flag = true;

      for(int i=0;i<n;i++){
        if(a[i]!=b[i]){
            flag = false;
            break;
        }
      }

      if(flag)yes;
      else no;


       
      }
      
      

  }
    return 0;
}