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
              
      ll n,m;

        cin>>n>>m;
        vector<ll>v(m);
        f(i,m){
            cin>>v[i];
        }
    if(n == m){
        cout<<m<<endl;
        continue;

    }

    sort(v.begin(),v.end());

   if(m == 1){
    cout<<2<<endl;
    continue;
   }

         vector<ll> btwhouse(m);
         for(int i=0;i<m-1;i++){
            btwhouse[i] = v[i+1] - v[i]-1;  
         }
         btwhouse[m-1] = v[0]-1 + n - v[m-1];    
         ll safe = 0;
         ll rem = 0;
 //cout<<btwhouse[0]<<" ";
         sort(btwhouse.begin(),btwhouse.end(),greater<ll>());     
    for(int i=0;i<m;i++){
        ll current = btwhouse[i];
// cout<<btwhouse[i]<<" ";
   
current -=rem*2;
  if(current <= 0){
           break;
        }
safe +=(current-1);
if(current == 1)safe++;
        rem+=2;
          
         

    }
   

    cout<<n-safe<<endl;


    



      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}