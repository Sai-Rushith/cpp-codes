// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
#define vvb vector<vector<bool>>
#define vvi vector<vector<int>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}
            
int logCeil2(double x) {
    return static_cast<int>(ceil(log2(x)));
}



ll gethash(string s) {
    ll hash = 0;
    for (char c : s) {
        hash = (hash * 31 + (c - 'a' + 1)) % mod;
    }
    return hash;
}




bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; 
}

ll n =1e5,m,ans=0;
vector<vector<ll>>adj(n+1);
  vll a(n+1);

void dfs(int u,int p,int ct,int storect){
    if(a[u])ct++;
    else ct=0;

    storect = max(storect,ct);
    int num=0;
    for(auto v:adj[u]){
         if(v!=p){
            dfs(v,u,ct,storect);
            num++;
         }
    }

    if(num == 0 && storect <= m)ans++;

}



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
    cin>>n>>m;
  

    for(int i=1;i<=n;i++)cin>>a[i];

    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

dfs(1,0,0,0);

cout<<ans;



 
    
    return 0;
}