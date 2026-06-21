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
/* 

 logic:

     

*/ 

bool valid(ll day,ll n, ll m){
      
    ll mini = day - (m+1);
     
    __int128 maxi = 0;
    if (mini > 0) {
        __int128 d = mini;
        maxi = d*(d+1)/2;  
    }
     __int128 du = (__int128)n - maxi;
    if(du<=day)return false;
    return true;
}



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

  

    ll n,m;

    cin>>n>>m;
      if (n <= m) {
        cout << n <<endl;
        return 0;
    }



     
    ll s = m+1,e=n;

    ll ans =0;

   // cout<<valid(5,n,m)<<endl;

    while(s<=e){
         
        ll mid = s + (e-s)/2; 

        if(valid(mid,n,m)){
            s=mid+1;
        }
        else {
            e = mid-1;
            
            ans=mid;
        }

    }

    cout<<ans<<endl;
      
      

  
    return 0;
}   