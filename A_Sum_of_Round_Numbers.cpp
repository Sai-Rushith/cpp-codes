// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>




int main() {
int t;
 cin>>t;
 
  
  
    while(t--){
              
      ll n;
      cin>>n;

      ll digits = 0;

      ll du = n;
      ll count =0;


      while(du){
        if(du % 10 != 0)count++;
            du /= 10;
            digits++;
            
      }

      ll g = 0;

 cout<<count<<endl;
       while(n){



            ll d = n % 10;
            n /= 10;
            if(d != 0)
            cout<<d*pow(10,g)<<" ";
            g++;
        }
        cout<<endl;
        
      
 
   

      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}