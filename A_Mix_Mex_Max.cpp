// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;

void solve(){

 ll n;
 cin>>n;
 iv(v,n);
 vll du;
 f(i,n)if(v[i]!= -1)du.push_back(v[i]);
 
 ll m= du.size();

 bool flag = true;
 ll val=0;

 for(int i=1;i<m;i++){
    if(du[i]!=du[i-1]){
        flag=false;
        break;
    }
    val=du[i];
 }
  if(!m){
    yes;
    return;
  }
  if(m == 1){
     if(val == 0){
        no;
        return;
    }
    else yes;
return;

  }
 if((flag)){
    if(val == 0){
        no;
    }
    else yes;
 }
 
 else no;
    
}


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
     solve();
  }
      
 
    
    return 0;
}