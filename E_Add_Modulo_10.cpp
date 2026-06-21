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

    // vll sd(n);
     bool flag = false;

     for(int i=0;i<n;i++){
        if(v[i]%10 == 5 || v[i]%10 == 0){
            flag=true;
            break;
        }
     }
     if(flag){
  
        f(i,n){
            if(v[i]%10 == 5)v[i]+=5;
        }
        bool flag  = true;
       for(int i=1;i<n;i++){
        if(v[i]!=v[i-1]){
            flag = false;
            break;
        }
       }
       if(flag)cout<<"Yes"<<endl;
       else cout<<"No"<<endl;

     }
     else{
            for(int i=0;i<n;i++){
                while(v[i]%10 != 2){
                    v[i]+=(v[i]%10);
                }
               // cout<<v[i]<<" ";
            }

              bool flag  = true;
              vll diff(n-1);
       for(int i=1;i<n;i++){
            diff[i-1] = v[i]-v[i-1];
       }
       for(int i=0;i<n-1;i++){
        if(diff[i]%20 != 0){
            flag = false;
            break;
        }
       }
       if(flag)cout<<"Yes"<<endl;
       else cout<<"No"<<endl;
     }
      
      

  }
    return 0;
}