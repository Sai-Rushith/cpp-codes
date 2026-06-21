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

  
// void dfs(ll i,ll j, ll n, ll m, vector<string>&grid,vector<vector<bool>>&vis,bool&check){
     
//     if(i<0 || i>=n || j>=m || j<0 || grid[i][j] == '#' || vis[i][j])return;
//       vis[i][j] =1;
//     if(i == n-1 && j == m-1){
//         check = true;
//         return ;
//     } 

//     dfs(i+1,j,n,m,grid,vis,check);
//     dfs(i,j+1,n,m,grid,vis,check);
//     dfs(i-1,j,n,m,grid,vis,check);
//     dfs(i,j-1,n,m,grid,vis,check);
   
  
// }
  
  
 
void solve(){

     // code
      ll n,m;
      cin>>n>>m;
   
       vector<string>grid(n);
ll ct =0,ct2=0;
       for(int i=0;i<n;i++){
         cin>>grid[i];
         for(auto x:grid[i]){
            if(x == 'G'){ct++;}
         }
      
       }

       if(ct == 0){
        cout<<"Yes"<<endl;
        return;
       }
       vll dx = {0,0,1,-1};
       vll dy = {1,-1,0,0};

     for(int i=0;i<n;i++){
     
         for(int j=0;j<m;j++){
              
            if(grid[i][j] == 'B'){
                 
                for(int d=0;d<4;d++){
                    ll ni = i+dx[d];
                    ll nj = j+dy[d];
 
                    if(ni>=0 && ni<n && nj>=0 && nj<m && grid[ni][nj] != '#'){
                        if(grid[ni][nj] == 'G'){
                            cout<<"No"<<endl;
                            return;
                        }
                        else if(grid[ni][nj] == '.'){
                            grid[ni][nj] = '#';
                        }
                    }
                }

            }

         }
       }

       queue<pair<ll,ll>>q;
       
     vector<vector<char>> vis(n, vector<char>(m, 0));

       q.push({n-1,m-1});
       vis[n-1][m-1] = 1; 


       while(!q.empty()){ 
           
        auto cor = q.front();
        ll x = cor.first;
        ll y = cor.second;
         q.pop();
            vis[x][y] = true;
         
             for(int i=0;i<4;i++){
                 
                ll ni = x+dx[i];
                    ll nj = y+dy[i];
 
                    if(ni>=0 && ni<n && nj>=0 && nj<m && grid[ni][nj] != '#' && !vis[ni][nj]){
                             vis[ni][nj] = 1;    
                        q.push({ni,nj});
                      
                    }

             }
         

       }

       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
             
            if(grid[i][j] == 'B'){
                if(vis[i][j]){
                    cout<<"No"<<endl;
                    return;
                }
            }
            if(grid[i][j] == 'G'){
                if(!vis[i][j]){
                    cout<<"No"<<endl;
                    return;
                }
            }

        }
       }

cout<<"Yes"<<endl;


}
 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t;
     cin>>t;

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