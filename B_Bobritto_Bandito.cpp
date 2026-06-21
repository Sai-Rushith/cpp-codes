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
              

        ll n,m,l,r;
        cin>>n>>m>>l>>r;

        if(n == m)cout<<l<<" "<<r<<endl;
        else if(l == 0)cout<<l<<" "<<(m)<<endl;
        else{
          
           ll ansl = 0;
           ll day = 0;
           ll ansr =0;

  bool flag = false;
           while(ansl != l && day != n){
            ansl--;
            day++;
            if(day == m ){
                flag=true;
            break;}
           }
    
            if(flag){
                cout<<ansl<<" "<<0<<endl;
            }
            while(ansr != r && day != n){
                ansr++;
                day++;
                if(day == m ){
                    cout<<ansl<<" "<<ansr<<endl;
                    break;
                }
               }


           
        }

      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}