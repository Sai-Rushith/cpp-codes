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
 
 
 
 
/* 
 
 
 logic:
   -> ALl Questions are simple and easy to understand.
   -> Just read the question carefully and implement the logic.
   -> just find the pattern in the question and implement it.
   -> No Question is based on complex logic or algorithm.
 
    If you are not able to find the pattern, then try to solve the question using 
    1) brute force or 'implementation'.
    2)'greedy' approach or 'mathamatical' approach
    3)'constructive' algorithm
    4)binary search or sorting technique
    5)2-pointer technique and sliding window technique
    6)hashing or prefix or suffix or precomputation
    7)dynamic programming
    8)graph theory
 
 
     
 
*/ 
 
 
 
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
 
 
 
 
 
 
 
 
void solve(){
 
     // code
 
 
     ll n,m;
     cin>>n>>m;
    vector<int>from(m),to(m),cost(m);
 
     for(int i=0;i<m;i++){
         cin>>from[i]>>to[i]>>cost[i];
     }
 
     vll dist(n+1,INT_MIN);
dist[1] = 0;
 
     for(int i=0;i<n-1;i++){
          for(int j=0;j<m;j++){
            if(dist[from[j]] != INT_MIN && dist[from[j]] + cost[j] > dist[to[j]]){
                dist[to[j]] = cost[j] + dist[from[j]];
            }
          }
        
         
     }
 
    //  ll maxi = INT_MIN;
    // for(int i=1;i<=n;i++){
    //     maxi = max(maxi,dist[i]);
    //     cout<<dist[i]<<" ";
    // }
    //for(auto x:dist)cout<<x<<" ";
 
       for(int j=0;j<m;j++){
            if(dist[from[j]] != INT_MIN && dist[from[j]] + cost[j] > dist[to[j]] ){
                
                cout<<-1<<endl;
                return ;
            }
          }
    
 
     
    if(dist[n] == INT_MIN )cout<<-1<<endl;
    else cout<<dist[n]<<endl;
 
 
 
     
}
 
 
 
 
 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t;
    t=1;
 
     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }
 
}