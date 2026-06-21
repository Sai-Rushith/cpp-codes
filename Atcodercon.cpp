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
    

    
     string s;
     cin>>s;

     ll n = s.size();
     if(n == 0){
        cout<<0<<endl;
        return;

     }
  

      vector<pair<char,ll>>runs;
    runs.reserve(n);
    char cur = s[0];
    ll cnt = 1;
    for (int i =1;i<n;i++) {
        if (s[i] == cur)cnt++;
        else {
            runs.emplace_back(cur, cnt);
            cur = s[i];
            cnt =1;
        }
    }
    runs.emplace_back(cur, cnt);
     

    ll ans=0;


  for(int i = 0; i<runs.size()-1;i++) {
        char d1 = runs[i].first;
        char d2 = runs[i+1].first;
        if (d2 == d1 + 1) {
            ans += min(runs[i].second, runs[i+1].second);
        }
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
    // cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
