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


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
     ll n;
     cin>>n;
     iv(v,n);

     bool flag = true;

     vll seat(n+1,0);

     seat[v[0]]=1;
     for(int i=1;i<n;i++){
        ll num = v[i];
        if((seat[num-1] == 1 && num>1) || (seat[num+1] == 1 && num<n)){
            seat[num]=1;
        }
        else{
            flag = false;
            break;
        }
     }
      
      
        if(flag){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
  }
    return 0;
}