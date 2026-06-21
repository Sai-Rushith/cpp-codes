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
   
     ll n,k,q;
     cin>>n>>k>>q;
     
     vll a(k+1);
     vll b(k+1);

//  vll timeeach(n+1);

//      timeeach[0]= 0;

     for(int i=1;i<=k;i++){
        cin>>a[i];
     }
     for(int i=1;i<=k;i++){
        cin>>b[i];
     }
//    ll time1=0;
//    ll prev=0;
//      for(int i=0;i<k;i++){
//          ll dis=points[i];
//          time1=(time[i]-time1);
//          ll maxtime = dis/time1;

//          while(prev<=dis){
//             timeeach[prev]=maxtime;
//             prev++;
//          }


    // }
     while(q--){
        ll d; cin >> d;
          
            ll idx = int(upper_bound(a.begin(), a.end(), d) - a.begin() - 1);
         
            if (idx == k) {
                cout << b[k]<<" ";
                continue;
            }
         
            ll dist = d - a[idx];
            ll dt = b[idx+1] - b[idx];
            ll seglen = a[idx+1] - a[idx];
            ll add = (dist * dt) / seglen;

            cout << (b[idx] + add) <<" ";
     }
     cout<<endl;
      
      

  }
    return 0;
}