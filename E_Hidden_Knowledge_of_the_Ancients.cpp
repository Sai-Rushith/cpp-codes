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
ll countk(vll a, ll k, ll x) {
    if (k <= 0||x <= 0) return 0;
    ll n = a.size();

 map<ll,ll>cnt;
   

    ll dist = 0;
    ll left = 0;
    ll ans = 0;
    for (int i=0;i<n;i++) {
        if (++cnt[a[i]] == 1) ++dist;
        while (dist > k) {
                 cnt[a[left]]--;
            if (cnt[a[left]] == 0) {
                cnt.erase(a[left]);

                dist--;
            }
            ++left;
        }
     
        ll lb= max(left,i-x+1); 

        if (lb<=i)ans+=(i-lb + 1);
    }
    return ans;
}
 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
    ll n,k,l,r;
    cin>>n>>k>>l>>r;

    iv(v,n);
    ll ans1 = countk(v,k,r);

        ll ans2 = countk(v,k,l-1);
        ll ans3= countk(v,k-1,r);
    ll ans4 = countk(v,k-1,l-1);
 
    cout<<(ans1-ans2)-(ans3-ans4)<<endl;

  }
    return 0;
}