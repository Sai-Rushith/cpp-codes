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
    string s;
    cin>>s;
    ll n= s.size();
 
    if(s[0] == '1' && s[1] == '0' && n>=3){
       string dif= "";
         for(int i=2;i<n;i++){
             dif+= s[i];
         }
         ll num = stoll(dif);
         if(num>=2 && s[2] != '0')yes;
         else no;
    }
    else no;
      

  }
    return 0;
}