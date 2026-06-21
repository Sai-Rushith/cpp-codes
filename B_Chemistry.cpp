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
              
             ll n,k;
             cin>>n>>k;
             string s;
                cin>>s;
                
                vector<int> v(250);

                for(auto me: s){
                    v[me]++;
                }

                ll odd = 0,even = 0;


                for(auto z : v){
                    if(z%2!=0){
                        odd++;
                    }
                    else even++;
                }

          
              if(n == 1){
                cout<<"YES"<<endl;
                continue;

              }
                if(odd-1>k){
                    cout<<"NO"<<endl;
                }
                else{
                    cout<<"YES"<<endl;
                }




      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}