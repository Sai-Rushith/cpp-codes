#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

  int t;
  cin>>t;

  while(t--){

       ll n;
       cin>>n;
         vector<ll>a(n);

       
        int two =0;



            for(int i=0;i<n;i++){

                cin>>a[i];
            
                if(a[i] == 2){
                    two++;
                }
              
            }
           // cout<<two<<endl;
  
         
             if(two%2 != 0){

                cout<<-1<<endl;
             }
             else{
      
           int du =0;

           for(int i=0;i<n;i++){
              if(a[i] == 2)du++;

               if(du == (two/2)){
                cout<<i+1<<endl;
                break;
               }
               
           }


             }

     
 
 
}
  return 0;


}