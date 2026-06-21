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
            string s;
            cin>>s;
            
            int n = s.length();
            
            vector<int> a(10,0);


     for(int i=0;i<10;i++){
 
         a[s[i]-'0']++;
         
     }
     int du = 9;


     for(int i=0;i<10;i++){
          
        if(a[du-i]){
            cout<<du-i;
            a[du-i]--;
        }
        else{
              
            for(int j = du-i;j<10;j++){
           
                if(a[j]){
                    cout<<j;
                    a[j]--;
                    break;
                }
 
                 

            }


        }

         
     }
 
     cout<<endl;
      
       

      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}