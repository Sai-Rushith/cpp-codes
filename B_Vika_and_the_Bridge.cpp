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



void solve(){

     // code
    
      ll n,k;
      cin>>n>>k;
      iv(v,n);

      if(n == 1 || k == 1){
        cout<<0<<endl;
        return;

      }

       vector<ll>col[k+1];

       for(int i=1;i<=k;i++)col[i].push_back(0);

       for(int i=0;i<n;i++){
        col[v[i]].push_back(i+1);
       }

       for(int i=1;i<=k;i++){
        col[i].push_back(n+1);
       }

       ll ans=INT_MAX; 

       priority_queue<ll>pq[k+1];;
        
       for(int i=1;i<=k;i++){
        for(int j=1;j<col[i].size();j++){
          
            pq[i].push(col[i][j]-col[i][j-1]-1);
                       
        }
        
        ll maxi = pq[i].top();
        pq[i].pop();

        if(maxi%2 == 0){
            pq[i].push(maxi/2);
            pq[i].push((maxi/2)-1);
        }
        else{
            pq[i].push(maxi/2);
            pq[i].push(maxi/2);
        }
        //second maximum
      ans = min(ans,pq[i].top());
       }

       cout<<ans<<endl;

     

     
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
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
