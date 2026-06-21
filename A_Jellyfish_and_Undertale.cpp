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
              ll a,b,n;
        cin>>a>>b>>n;

        ll ans = 0;

        vector<ll> v(n);
             
for(int i=0;i<n;i++){
    cin>>v[i];
   

    if(v[i]<a)
    ans+=min(a,v[i]);
     else
     ans+=(a-1);
     
}    

ans+=(b-1);

cout<<ans+1<<endl;
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}