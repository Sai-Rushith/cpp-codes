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
        iv(v,n);
        string s;
        cin>>s; 
        ll ans = 0;
        vll ls,rs;
        for(int i=0;i<n;i++){
            if(s[i] == 'L'){
                ls.push_back(i);
            }
            else{
                rs.push_back(i);
            }
        }
         vll pref(n + 1, 0);
        for (int i = 0; i < n; i++) pref[i + 1] = pref[i] + v[i];
 
        ll l = 0,r =n-1;

        while (l < r) {
          
            while (l < r && s[l] != 'L') l++;
            while (l < r && s[r] != 'R') r--;

            if (l < r && s[l] == 'L' && s[r] == 'R') {
                ans += pref[r + 1] - pref[l]; 
                l++;
                r--;
            }
        }
 
        //for(auto x:rs)cout<<x<<" ";

//         vector<bool> vis(n,0);
//         ll m = ls.size();
//         ll z = rs.size();
//   ll du=0;
        // while(m && du<z){
        //      ll left = ls[m-1];
        //      ll right = rs[du];
        //     if(left<right && !vis[left] && !vis[right]){
             
        //          for(int i=left;i<right;i++)ans+=v[i];
                   
        //          vis[left]=1;
        //          vis[right]=1;
        //       // cout<<left<<" "<<right<<" ";
                
        //       du++;
        //     }



        //     m--;
           
        // }
        cout<<ans<<endl;

  }
    return 0;
}