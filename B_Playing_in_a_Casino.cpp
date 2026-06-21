// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>




int main() {
int t;
 cin>>t;
 
  
  
    while(t--){
              
        
        ll m,n;
        cin>>m>>n;
        ll ans = 0;
        ll a[m][n];
        f(i,m){
            f(j,n){
                cin>>a[i][j];
            }
        }
    //ll ans = 0;
           
ll du =n;

if(m == 1){
    cout<<0<<endl;
    continue;
}

   while(du){
    
    vector<ll>v(m);
   for(int i=0;i<m;i++){
    v[i] = a[i][n-du];
   }

   sort(v.begin(),v.end());
   vector<ll>sum(m);
    sum[m-1] = v[m-1];
   for(int i=m-2;i>0;i--){
    sum[i] = v[i] + sum[i+1];
   }

   for(int i=0;i<m;i++){
  //  cout<<sum[i]<<" ";
    ans+=(sum[i] - (m-i-1)*v[i]);
   }
     
du--;

   }





cout<<ans<<endl;
      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}