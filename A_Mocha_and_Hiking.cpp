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
/* 

 logic:

     

*/ 



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
     
    ll n;
    cin>>n;

    iv(v,n);
    if(n == 1){
        if(v[0] == 1){
            cout<<2<<" "<<1<<endl;
        }
        else
        cout<<1<<" "<<2<<endl;
        continue;
    }

    bool flag = true;

    f(i,n)if(v[i] != 1)flag=false;
 
 
    if(v[n-1] == 0){
            for(int i=1;i<=n+1;i++)cout<<i<<" ";
    cout<<endl;
      
    }
    else{
        if(v[0] == 1){
               cout<<n+1<<" ";
          for(int i=1;i<n+1;i++)cout<<i<<" ";
    cout<<endl;
    continue;
        }
        
      ll idx1 = -1,idx2=-1;
       
      for(int i=0;i<n-1;i++){
        if(v[i] == 0 && v[i+1] == 1){
            idx1 = i;
            idx2 = i+1;
        }
      }
      if(idx1 == -1){
        cout<<-1<<endl;
      }
      else{

       for(int i=1;i<=idx1+1;i++){
        cout<<i<<" ";
       }
       cout<<n+1<<" ";
       for(int i = idx1+2;i<n+1;i++){
        cout<<i<<" ";
       }
       cout<<endl;
 

      }
         
    }
 
   

    // if(flag){
    //     cout<<n+1<<" ";
    //       for(int i=1;i<n+1;i++)cout<<i<<" ";
    // cout<<endl;
    //     continue;
    // }

    // for(int i=1;i<=n+1;i++)cout<<i<<" ";
    // cout<<endl;
      
      

  }
    return 0;
}