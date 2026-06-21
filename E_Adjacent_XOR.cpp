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
     iv(a,n);
     iv(b,n);
     ll index =0;
    bool flag = true;

    //  for(int i=0;i<n-1;i++){
    //     if(a[i] != b[i]){
    //       if ((a[i] ^ a[i+1]) == b[i]) {
    //     a[i] = b[i];
    // } else {
    //     flag = false;
    //     break;
    // }
    //     }
    //  }

     ll i =0;
      while (i < n-1) {
            if (a[i] == b[i]) { ++i;
                 continue; }
          
            ll r = -1;
            ll bl = b[i];
          
            for (int j = i; j <= n - 2; ++j) {
                if (j > i) {
                    ll ex = bl ^ a[j-1];
                    if (b[j] != ex) {
                        r = -1;
                        break;
                    }
                    bl = b[j];
                }
              
                if ((b[j] ^ a[j]) == a[j+1]) { 
                    r = j;
                    break;
                }
            }
            if (r == -1) { flag = false; break; }
            i = r + 1;
        }

      
        if (flag && a[n-1] == b[n-1]) cout << "YES"<<endl; 
        else cout << "NO"<<endl;

   
      
    
      

  }
    return 0;
}