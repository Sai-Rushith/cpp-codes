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
     
     string s,t;
    cin>>s>>t;
    ll m;
    cin>>m;
    vector<pair<ll,ll>> adj[26];
ll dist[26][26];
    for (ll i=0; i<26; i++){
        for (ll j=0; j<26; j++){
            dist[i][j]=1e9;
        }
    }
    for (ll i=0; i<26; i++){
        dist[i][i]=0;
    }
    for (ll i=0; i<m; i++){
        char a,b;
        ll c;
        cin>>a>>b>>c;
        adj[a-'a'].push_back({b-'a',c});
        dist[a-'a'][b-'a']= min(dist[a-'a'][b-'a'],c);
    }
    if (s.size()!=t.size()){
        cout<<-1<<endl;
        return;
    }
 
    for (ll k=0; k<26; k++){
        for (ll i=0; i<26; i++){
            for (ll j=0; j<26; j++){
                dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
            }
        }
    }
    ll ans = 0;
    for (ll i=0; i<s.size(); i++){
        if (s[i]==t[i]){
            continue;
        }
        ll mi = 1e9, mii=-1;
        for (ll j=0; j<26; j++){
            if (dist[s[i]-'a'][j]+dist[t[i]-'a'][j]<mi){
                mi=dist[s[i]-'a'][j]+dist[t[i]-'a'][j];
                mii=j;
            }
        }
 
        if (mi > 1e8){
            cout<<-1<<endl;
            return;
        }
 
        ans+=mi;
        s[i]=mii+'a';        
    }
    cout<<ans<<'\n'<<s<<endl;
     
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
     //cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
