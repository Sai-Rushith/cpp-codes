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
   if(n<=10)cout<<n<<endl;
   else if(n<=100){
    cout<< 10 + (n-10)/10<<endl;
   }
   else{

    ll d = n;
    ll count =0;
    while(d>0){
        d/=10;
        count++;
    }


    cout<< (long long)(19 + (n-(pow(10,count)))/pow(10,count)) + 1<<endl;
   }
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}