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
const ll INF = numeric_limits<ll>::max() / 4;


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}



bool go(vll &pre,vector<pair<ll,ll>>&v){
     
     for(auto x:v){
        ll l = x.first;
        ll r = x.second;

        ll total = r -l+1;
        ll active = pre[r+1]-pre[l];
          //  cout<<"   "<<active<<"   "<<total<<endl;
        if(active >= (total/2)+1){
            return true;
        }
     }

     return false;
}





void solve(){

     // code

 
     ll n,m;
     cin>>n>>m;

     vector<pair<ll,ll>>v;

     for(int i=0;i<m;i++){
         ll x,y;
         cin>>x>>y;
   x--,y--;
         v.emplace_back(x,y);
     }
   
     ll q;
     cin>>q;

     vll change(q);

     for(int i=0;i<q;i++){
        cin>>change[i];
        change[i]--;
     }

     ll s=0,e=q-1,ans=-1;
      
     while(s<=e){
           vll act(n,0);
           ll mid = (s+e)/2;
        //    cout<<endl;
        //    cout<<mid<<endl;

           for(int i=0;i<=mid;i++){
            act[change[i]]=1;
           }
           vll pre(n+1,0); 
          
           for(int i=1;i<=n;i++) pre[i] = pre[i - 1] + act[i-1];
          // for(auto x:pre)cout<<x<<" ";
        	if (go(pre, v)) {
				ans = mid + 1; 
				e=mid-1;
			} else {
				s = mid + 1;  
			}
         
          
     }
  



     cout<<ans<<endl;
}




 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
