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
        ll a,b;
        cin>>n>>a>>b;
      ll pro,co;
         if(n%2 == 0){
         pro = (n/2)*b;
         co = (n)*a;
         }
         else{
             pro = ((n/2))*b + a;
             co = (n)*a;
         }

         cout<<min(pro,co)<<endl;
         
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}