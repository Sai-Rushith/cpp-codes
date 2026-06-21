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
        
// const ll mod = 1e9 + 7;
// /* 

//  logic:

     

// */ 

// ll func(int val,bool even,ll &n,vll &v,ll ct,vll&dp){
//           if(val > n || val <=0){
//             return INT_MAX;
//           }
//               if(dp[val]!=-2)return dp[val];
//           if(even){
//             if(v[val]%2 != 0)return ct;
//           }
//           else{
//             if(v[val]%2 == 0)return ct;
//           }
          
          
//          ll left = func(val-v[val],even,n,v,ct+1,dp);
//          ll right = func(val+v[val],even,n,v,ct+1,dp);
// //cout<<left << " "<<right<<" ";
//         return min(left,right);
           
         
 
// }



 


// int main() {
    
    
//     ios::sync_with_stdio(false);
//     cin.tie(0);
 
  
//     ll n;
//     cin>>n;
// vll v(n+1);
//  for(int i=1;i<=n;i++){
//     cin>>v[i];
//  }
// bool even = true;
// vll dp(n+1,-2);
//     for(int i=1;i<=n;i++){
//           if(v[i]%2 == 0)even=true;
//           else even=false;
//           ll ct =0;
//         //   cout<<i<<" ";
//         ll val = func(i,even,n,v,ct,dp);
    
//        if(val == INT_MAX)cout<<-1<<" ";
//        else cout<<val<<" ";
        
//     }
//     cout<<endl;
 
     
//     return 0;
// }



 
const ll MOD = 1e9 + 7;
const ll maxn = 2e5 + 5;
const ll inf = 1e18;
 
vector<ll> arr[maxn];
vector<ll> col(maxn), dis1(maxn,inf), dis2(maxn,inf), ans(maxn,inf);
vector<bool> vis1(maxn), vis2(maxn);
ll n;
 
void multisourcebfs1(){
    queue<ll> q;
    for(ll i = 1; i <= n; ++i){
        if(!col[i]){
            q.push(i);
            vis1[i] = 1;
            dis1[i] = 0;
        }
    }
 
    while(!q.empty()){
        ll node = q.front();
        q.pop();
 
        for(ll child : arr[node]){
            if(!vis1[child]){
                q.push(child);
                vis1[child] = 1;
                dis1[child] = dis1[node] + 1;
            }
        }
    }
 
    for(ll i = 1; i <= n; ++i){
        if(col[i]){
            ans[i] = min(ans[i], dis1[i]);
        }
    }
}
 
void multisourcebfs2(){
    queue<ll> q;
    for(ll i = 1; i <= n; ++i){
        if(col[i]){
            q.push(i);
            vis2[i] = 1;
            dis2[i] = 0;
        }
    }
 
    while(!q.empty()){
        ll node = q.front();
        q.pop();
 
        for(ll child : arr[node]){
            if(!vis2[child]){
                q.push(child);
                vis2[child] = 1;
                dis2[child] = dis2[node] + 1;
            }
        }
    }
 
    for(ll i = 1; i <= n; ++i){
        if(!col[i]){
            ans[i] = min(ans[i], dis2[i]);
        }
    }
}
 
void solve()
{
    // same approach as described in the editorial
    cin >> n;
    vector<ll> a(n + 5);
    for (ll i = 1; i <= n; ++i) {
        cin >> a[i];
    }
 
    for (ll i = 1; i <= n; ++i) {
        if (i - a[i] >= 1) {
            arr[i - a[i]].pb(i);
        }
 
        if (i + a[i] <= n) {
            arr[i + a[i]].pb(i);
        }
    }
 
    for(ll i = 1; i <= n; ++i){
        col[i] = a[i] & 1;
    }
 
    // even to odd
    multisourcebfs1();
 
    // odd to even
    multisourcebfs2();
 
    for(ll i = 1; i <= n; ++i){
        if(ans[i] == inf){
            ans[i] = -1;
        }
 
        cout << ans[i] << " ";
    }
 
    cout << endl;
}


int  main(){
    solve();
    return 0;
}