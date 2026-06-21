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
              
          ll a,b,c;
cin>>a>>b>>c;

               
            ll avg = (a+b+c)/3;

            if(a>avg || b>avg ){
                cout<<"NO"<<endl;
            }
            else if((a+b+c)%3!=0){
                cout<<"NO"<<endl;
            }
            else{
                cout<<"YES"<<endl;
            }

      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}