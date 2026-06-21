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
   -> ALl Questions are simple and easy to understand.
   -> Just read the question carefully and implement the logic.
   -> just find the pattern in the question and implement it.
   -> Most of the questions are based on simple logic and implementation.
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

       vector<string>a(n);

       for(int i=0;i<n;i++)cin>>a[i];


          int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    int dp[n][m][4][4];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            for (int k = 0; k < 4; k++){
                for (int l = 0; l < 4; l++){
                    dp[i][j][k][l] = INT_MAX;
                }
            }
        }
    }



     queue <array<int, 4>> q;
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (a[i][j] == 'S'){
                q.push({i, j, 0, 0});
                dp[i][j][0][0] = 0;
            }
        }
    }


     int ans = INT_MAX;
    
    while (!q.empty()){
        auto [x, y, dir, l] = q.front(); 
        q.pop();
        
     //   cout << x << " " << y << " " << dir << " " << l << "\n";
        
        if (a[x][y] == 'T'){
            ans = min(ans, dp[x][y][dir][l]);
        }
        
        for (int i = 0; i < 4; i++){
            int nl = (l * (dir == i)) + 1;
            if (nl >= 4) continue;
            int nx = x + dx[i];
            int ny = y + dy[i];
            
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && a[nx][ny] != '#' && dp[nx][ny][i][nl] == INT_MAX){
                dp[nx][ny][i][nl] = dp[x][y][dir][l] + 1;
                q.push({nx, ny, i, nl});
            }
        }
    }

      if (ans == INT_MAX){
        ans = -1;
    }
    cout << ans << "\n";
//      queue<pair<pair<ll,ll>,pair<ll,ll>>>q;
//    ll desx =-1,desy=-1;
//        f(i,n){
//         for(int j=0;j<m;j++){
//             if(grid[i][j] == 'S'){
//               vll k = {i,j,0,-1};
//               q.push({i,j},{0,-1});
//             }
//             if(grid[i][j] == 'T'){
//                 desx =i;
//                 desy = j;
//             }
//         }
//        }

//  bool vis[n+5][m+5][4][4];
//     memset(vis,0,sizeof vis);
 
//     vll dx = {0,0,1,-1};
//     vll dy = {1,-1,0,0};
//     vector<vector<ll>>dist(n,vector<ll>(m,INT_MAX));

//     while(!q.empty()){ 
 
//         auto x =q.front();
//         q.pop();

//         ll i = x.first.first;

 


         
          
         
//     }













}
 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t;
     t =1;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}

// static void run_main() {
//     main_();
//     exit(0);
// }
// int main() {
//     size_t stsize = 1024 * 1024 * 1024; // run with a 1 GiB stack
//     char *stack, *send;
//     stack = (char *)malloc(stsize);
//     send = stack + stsize;
//     send = (char *)((uintptr_t)send / 16 * 16);
//     asm volatile(
//         "mov %0, %%rsp\n"
//         "call *%1\n"
//         :
//         : "r"(send), "r"(run_main));
//     return 0;
// }