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
    
     ll n;
     cin>>n;

     vll ans(n);

stack<ll>pos;
    set<ll>val;
 
    for(int i=0;i<n;i++){
        pos.push(i);
        val.insert(i+1);
    }


    while(pos.size()>1){
 
        ll x = pos.top();
        pos.pop();
        ll y = pos.top();
        pos.pop();

        	cout << "? " << x + 1 << " " << y + 1 << endl; 
            cout.flush();
            int num;
            cin>>num;
            	cout << "? " << y+ 1 << " " << x + 1 << endl; 
                cout.flush();

              int num1;
              cin>>num1;
              
            val.erase(max(num1,num));
           
            if(num>num1){
                ans[x] = num;
                pos.push(y);
            }
            else{
                ans[y] = num1;
                pos.push(x);
            }
            

    }

    ll ver =*val.begin();

    ans[pos.top()] = ver;

    cout<<"! ";
    for(auto x:ans)cout<<x<<" ";
    //cout<<endl;
    cout.flush();

     

     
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
