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
   
     ll n,k;
        cin>>n>>k;
        iv(s,n);
        iv(t,n);

        f(i,n){
            ll m = s[i]%k;
              if(m == 0)s[i] = 0;
           else {
            m = min(m,k-m);
            s[i] = m;
           } 

           ll z = t[i]%k;
           if(z == 0)t[i] = 0;
           else {
            z = min(z,k-z);
            t[i] = z;
           }
          
        }

        sortall(s);
        sortall(t);

        if(s == t){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
  
        

      
      

  }
    return 0;
}