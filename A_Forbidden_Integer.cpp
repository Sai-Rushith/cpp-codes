#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
 
     int t;
     cin>>t;

     while(t--){

         ll n,k,x;
         cin>>n>>k>>x;
         
         if(x == 1){

               
             if(x == k)cout<<"NO"<<endl;
             else if(k == 2 && n%2!=0)cout<<"NO"<<endl;
             else{
           cout<<"YES"<<endl;

            if(n%2 == 0){
                cout<<n/2<<endl;
                ll sum =0;
                while(sum != n){
                    cout<<2<<" ";
                    sum+=2;
                }
                cout<<endl;
            }
            else{
                cout<<n/2<<endl;
                ll sum =0;
                while(sum != n-3){
                    cout<<2<<" ";
                    sum+=2;
                }
                cout<<3<<" ";
                cout<<endl;
            }
                     

             }
             
         }

         else{
            if(k>1){
                cout<<"YES"<<endl;
                cout<<n<<endl;
                for(int i=0;i<n;i++){
                    cout<<1<<" ";
                }
                cout<<endl;
            }
      
              
         }
 
          
          
     }
      
 
 
 
    return 0;
}