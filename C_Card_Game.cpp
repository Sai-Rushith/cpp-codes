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
              
       ll n;
         cin>>n;
         string s;
         cin>>s;
       
         ll as = 0, bs = 0;

         for(int i=0;i<n;i++){
                if(s[i] == 'A'){
                    as++;
                }
                else{
                    bs++;
                }
         }

     if((s[0] == 'A' && s[n-1] == 'A')||(s[0] == 'B' && s[n-1] == 'B')){

         if(s[0] == 'A')cout<<"Alice"<<endl;
         else cout<<"Bob"<<endl;
     }
     else{

if(s[n-1] == 'A' && as == 1){
    cout<<"Bob"<<endl;
}
else if(s[n-1] == 'A' && s[n-2] == 'A'){
    cout<<"Alice"<<endl;
}
else if(s[n-1] == 'A' && s[n-2] == 'B'){
    cout<<"Bob"<<endl;
}
else if(s[n-1] == 'B' && bs == 1){
    cout<<"Alice"<<endl;
}  
else if(s[n-1] == 'B' && s[n-2] == 'B'){
    cout<<"Bob"<<endl;
}
else{
    cout<<"Bob"<<endl;
}



     }       


      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}