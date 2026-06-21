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
   
      ll a,b,c,d;
      cin>>a>>b>>c>>d;

      bool flag = false;
      ll s = min(a,b);
      ll e= max(a,b);
   ll ct1 =0,ct2=0;
   ll index;
      while(s!=e){
        s++;
        if(s>12)s=1;
        ct1++;
        if(s == c ){
            flag = true;
            index = c;
            break;
          
        }
         if( s == d){
            flag = true;
            index = d;
            break;
          
        }
      }
   
        ll s1 = max(a,b);
      ll e1= min(a,b);
 bool flag2 =false;
      while(s1!=e1){
        ct2++;
        s1++;
        if(s1>12)s1=1;
        if(s1 == c || s1 == d && s1 != index){flag2=true;
    break;}
      }
       
      if(flag && flag2)yes;
      else no;
      
      

  }
    return 0;
}