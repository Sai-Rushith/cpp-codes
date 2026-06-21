// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>


void solve(){
    int n;
    cin>>n;
    ll ans=0;
    string s;
    cin>>s;
    string fi(n,'1');
    for (int i=0;i<n;i++){
     if (s[i]=='0'){
         for (ll j=i+1;j<=n;j=j+(i+1)){
             if (s[j-1]=='1'){
                 break;
             }
             if (fi[j-1]=='0'){
                 continue;
             }
             fi[j-1]='0';
             ans=ans+(i+1);
         }
     }
    }
    
    cout << ans << endl;
 }
  
 int main(){
     ios::sync_with_stdio(0);
     cin.tie(0);
     int t;
     cin>>t;
     while(t--){
         solve();
     }
  
  
  
     return 0;
 }