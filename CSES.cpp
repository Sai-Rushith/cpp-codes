// Sai_Rushith --version
// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long
// #define f(i,n) for(int i=0;i<n;i++)
// #define vi vector<int>
// #define vll vector<ll>
// #define vvl vector<vector<ll,ll>>
// #define vp vector<pair<ll,ll>>
// #define sortall(v) sort(v.begin(), v.end())
// #define all(va) va.begin(),va.end()
// #define pb push_back
// #define mp make_pair
// #define yes cout << "YES\n"
// #define no cout << "NO\n"
// #define iv(v, n)     \
//     vector<ll> v(n); \
//     f(i, n) cin >> v[i]
        
// const ll mod = 1e9 + 7;
// /* 

//  logic:

     

 
// */ 





// void dfsmons(ll n, ll m,queue<pair<ll,ll>>q,vector<vector<char>>&grid,vector<vector<ll>>&monsdist,vector<vector<pair<ll,ll>>>&parent){
   
//     while(!q.empty()){
//         ll x = q.front().first;
//         ll y = q.front().second;
 
//         q.pop();

//       if(x-1>=0 && grid[x-1][y] != '#' && monsdist[x-1][y] > monsdist[x][y]+1){
//            q.push({x-1,y});
//            monsdist[x-1][y] =  monsdist[x][y]+1;
//              parent[x-1][y] = {x, y};
//        }
//     if(x+1<n && grid[x+1][y] != '#' && monsdist[x+1][y] > monsdist[x][y]+1){
//            q.push({x+1,y});
//            monsdist[x+1][y] =  monsdist[x][y]+1;
//              parent[x+1][y] = {x, y};
//        }
//           if(y-1>=0 && grid[x][y-1] != '#' && monsdist[x][y-1] > monsdist[x][y]+1){
//            q.push({x,y-1});
//            monsdist[x][y-1] =  monsdist[x][y]+1;
//              parent[x][y-1] = {x, y};
//        }
//           if(y+1<m && grid[x][y+1] != '#' && monsdist[x][y+1] > monsdist[x][y]+1){
//            q.push({x,y+1});
//            monsdist[x][y+1] =  monsdist[x][y]+1;
//            parent[x][y+1] = {x, y};
//        }

        


//     }

// }

// // Reconstruct route (list of coordinates) from parent matrix
// vector<pair<ll,ll>> get_route_from_parent(
//     const vector<vector<pair<ll,ll>>> &parent,
//     ll sx, ll sy, ll ex, ll ey
// ) {
//     vector<pair<ll,ll>> route;
//     if (ex == -1) return route;             // no exit cell
//     ll x = ex, y = ey;
//     while (!(x == sx && y == sy)) {
//         route.push_back({x, y});
//         auto p = parent[x][y];
//         if (p.first == -1) {                 // parent not set -> no path
//             route.clear();
//             return route;
//         }
//         x = p.first; y = p.second;
//     }
//     route.push_back({sx, sy});
//     reverse(route.begin(), route.end());
//     return route;
// }

// // Convert coordinate route to U/D/L/R moves string
// string route_to_moves(const vector<pair<ll,ll>> &route) {
//     string moves;
//     for (size_t i = 1; i < route.size(); ++i) {
//         ll dx = route[i].first  - route[i-1].first;
//         ll dy = route[i].second - route[i-1].second;
//         if (dx == -1 && dy == 0) moves.push_back('U');
//         else if (dx ==  1 && dy == 0) moves.push_back('D');
//         else if (dx ==  0 && dy == -1) moves.push_back('L');
//         else if (dx ==  0 && dy ==  1) moves.push_back('R');
//         else {
//             // unexpected jump (shouldn't happen for 4-neighbour grid)
//             moves.push_back('?');
//         }
//     }
//     return moves;
// }



 


// int main() {
    
    
//     ios::sync_with_stdio(false);
//     cin.tie(0); 
   
//     ll n,m;
//     cin>>n>>m;
//     ll idxi,idxj;
//     vector<vector<char>>grid(n,vector<char>(m,0));
//      vector<vector<ll>>monsdist(n,vector<ll>(m,INT_MAX)),perdist(n,vector<ll>(m,INT_MAX));
//     queue<pair<ll,ll>>q;
//     vector<char>path;
//     f(i,n){
//         f(j,m){
//             cin>>grid[i][j];
//             if(grid[i][j] == 'A'){
//                 perdist[i][j] = 0;
//                 idxi = i;
//                 idxj =j;
//             }
//             if(grid[i][j] == 'M'){
//                 q.push({i,j});
//                 monsdist[i][j] = 0;
//             }
//         }
//     }
//     vector<vector<bool>>vis(n,vector<bool>(m,0));
 
//      vector<vector<pair<ll,ll>>> parent(n, vector<pair<ll,ll>>(m, {-1,-1}));
//       dfsmons(n,m,q,grid,monsdist,parent);
//       q.push({idxi,idxj});
//       dfsmons(n,m,q,grid,perdist,parent);

//       ll ans =INT_MAX;
//       ll r=-1,c=-1;
//       for(int i=0;i<m;i++){
//         if(monsdist[0][i] > perdist[0][i]){
//                 // ans = min(ans,perdist[0][i]);
//                  if(ans>perdist[0][i]){
//                     ans = perdist[0][i];
//                     r = 0;
//                     c=i;
//                  }
//         }
//       }
//         for(int i=0;i<m;i++){
//         if(monsdist[n-1][i] > perdist[n-1][i]){
//                 // ans = min(ans,perdist[n-1][i]);
//                     if(ans>perdist[n-1][i]){
//                     ans = perdist[n-1][i];
//                     r=n-1;
//                     c=i;
//                  }
//         }
//       }

//         for(int i=0;i<n;i++){
//         if(monsdist[i][0] > perdist[i][0]){
//                //  ans = min(ans,perdist[i][0]);
//                     if(ans>perdist[i][0]){
//                     ans = perdist[i][0];
//                     r=i;
//                     c=0;
//                  }
//         }
//       }
//         for(int i=0;i<n;i++){
//             //cout<<monsdist[i][m-1]<<" ";
//         if(monsdist[i][m-1] > perdist[i][m-1]){
//                 // ans = min(ans,perdist[i][m-1]);
//                     if(ans>perdist[i][m-1]){
//                     ans = perdist[i][m-1];
//                     r=i;
//                     c=m-1;
//                  }
//         }
//       }
       
// auto route = get_route_from_parent(parent, idxi, idxj, r, c);
//       if(ans == INT_MAX){
//         cout<<"NO"<<endl;
//       }
//       else{
//   string moves = route_to_moves(route);
//         cout<<"YES"<<endl;
//         cout<<ans<<endl;
//       cout<<moves<<endl;




//       }



 
      
//     return 0;
// }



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
 

 
   
    ll n,m;
    cin>>n>>m;

     vector<vector<int>>adj(n+1);
bool flag = false;
     for(int i=0;i<m;i++){
        ll u,v;
        cin>>u>>v;
        if(u == n)flag= true;
        if(v == n)flag=true;
        adj[v].push_back(u);
        adj[u].push_back(v);
     }

     if(!flag){cout<<"IMPOSSIBLE"<<endl;
    return 0;}

flag = false;

        vll dist(n+1);
        ll ct =1;
        vector<bool>vis(n+1,0);

        queue<int>q;
        q.push(1);
        vis[1] =true;
        dist[1] =0;
        vll parent(n+1);
        vll path;
        

        while(!q.empty()){
             
            ll top = q.front();
            q.pop();

            for(auto x:adj[top]){
               
                 if(x == n){
                     parent[x] = top;
                       vis[x] = 1;
                dist[x] = dist[top]+1;
                flag = true;

              
              ll cur = n;
                while(cur != 1){
                       path.push_back(cur);
                       cur = parent[cur];
                }
                path.push_back(1);
                 
                break;

                     
                }
                else if(!vis[x]){
                   q.push(x);
                vis[x] = 1;
                dist[x] = dist[top]+1;
                parent[x] = top;
                }
             
            }
          
  if(flag)break;
        }
if(flag){
cout<<dist[n]+1<<endl;
        reverse(all(path));
      for(auto x:path)cout<<x<<" "; 
}
else cout<<"IMPOSSIBLE"<<endl;
        
      
      

     return 0;
}