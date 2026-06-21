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
            vi a(n);
            bool flag = true;

            for(int i=0;i<n;i++){
                cin>>a[i];
            }
           // sort(a.begin(),a.end());

            ll ans = -1;

            for(int i=0;i<n;i++){

             int count = 0;
             for(int j=0;j<n;j++){
                if(a[j]>i)count++;
             }

             if(count == i){
                ans = i;
                break;
             }


            }

            cout<<ans<<endl;


            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}