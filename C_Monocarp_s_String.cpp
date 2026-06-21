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



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
    ll n;
    cin>>n;
    string s;
    cin>>s;
    
    vll a(n),b(n),diff(n);
    ll cta=0,ctb=0;
    for(int i=0;i<n;i++){
        if(s[i] == 'a')cta++;
        else ctb++;
        a[i] = cta;
        b[i] = ctb;
    }
    diff[0] = (s[0] == 'a' ? 1 : -1);
    for(int i=1;i<n;i++){
  
       diff[i] = diff[i-1] + (s[i-1] == 'a' ? 1 : -1);
    }
int ans=n;
    ll wanted = cta-ctb;

if(wanted == 0){
    cout<<0<<endl;
    continue;
}
 
    map<int,int>mp;
    mp[0] =0;
    for(int i=0;i<n;i++){
    ll need = diff[i]-wanted;
        if(mp.find(need) != mp.end()){
            int len = i-mp[need];
            ans = min(ans,len);
        }
            mp[diff[i]] = i;
        
    }

    
ans++;
    if(ans == n)ans=-1;
    cout<<ans<<endl;


      
      

  }
    return 0;
}