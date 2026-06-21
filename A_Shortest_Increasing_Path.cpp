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



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
    
     ll x,y;
     cin>>x>>y;
 
     if(y>x){
        cout<<2<<endl;
     }
     else if(y == x || y == 1){
        cout<<-1<<endl;
     }
     else if(x>y){
        ll diff = abs(x-y);
           if (y >=2 && x >= y+2) cout << 3 << endl;
            else cout << -1 << endl;
     }
     
      
      

  }
    return 0;
}