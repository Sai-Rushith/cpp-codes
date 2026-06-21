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








void solve(){

     // code

 
      ll n;
      cin>>n;

      vector<vector<ll>>adj(n+1);
     

      f(i,n-1){
        ll u,v;
        cin>>u>>v;
         adj[u].push_back(v);
         adj[v].push_back(u);
      }

       int a[n + 1], pri[n + 1];
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        pri[a[i]] = i;
    }
        for (int i = 1; i <= n; i++){
        sort(adj[i].begin(), adj[i].end(), [&](int a, int b)->int{
            return pri[a] < pri[b];
        });
    }  
      
      ll lev =2;
      vector<set<ll>>ans(n+1);
  

    queue<ll>q;
    q.push(1); 
     
     ans[1].insert(1);
   vector<bool>vis(n+1,0);
   vis[1]=1; 
   bool flag =true; 
   ll i=1;

   vector<int> aa;
    aa.push_back(-1);

     while(!q.empty()){
           ll top = q.front();
           vis[top]=1;
           q.pop();
           aa.push_back(top);
           for(auto x:adj[top]){

            if(!vis[x]){
                q.push(x);
              
                 ans[lev].insert(x);
            }
           }
         if(top == 1){

         }
     }
 

    //  vll levels(n+1,0);

      
        for (int i = 1; i <= n; i++) if (a[i] != aa[i]){
        cout << "No" << endl;
        return;
    }


    //  for(int i=0;i<n;i++){
    //     for(auto x:ans[i]){
      
    //       levels[x] = i+1;
    //     }
    
    //  }
    //  for(auto x:levels)cout<<x<<" ";    

    

    //  bool flag =true;
    //  for(int i=1;i<n;i++){
    //    if(levels[given[i-1]]>levels[given[i]]){
    //     flag = false;
    //     break;
    //    }  
    //  }

     if(flag)cout<<"Yes"<<endl;
     else cout<<"No"<<endl;

       

     
}




 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
    // cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
