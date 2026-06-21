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
   
     ll a,b,c,x,y,z,k;
     cin>>a>>b>>c>>x>>y>>z>>k;
      
     vll dif;

   
     dif.push_back(abs(x-a));
     dif.push_back(abs(y-b));
     dif.push_back(abs(z-c));
     
     sortall(dif);

   ll can1 = dif[0]*k;
    ll can2 = dif[1]*k;
    ll ans = dif[0] + dif[1]+ dif[2];
//cout<<(can1 + can2 >= dif[2]) <<endl;
    if(can1 + can2 >= dif[2] ){
        cout<<ans<<endl;
        continue;
    }
    else{
       ll groups = (dif[2] + k - 1) / k;
        ll gaps = groups - 1;
        if(dif[0] + dif[1] < gaps){
            ans +=gaps-(dif[0] + dif[1]);
            if((gaps - (dif[0] + dif[1])) % 2) ans++;
        }
    }
    
   


    cout<<ans<<endl;
      

  }
    return 0;
}