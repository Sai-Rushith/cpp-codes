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

         bool flag = true;

            for(int i=0;i<n;i++){

                cin>>a[i];
                if(i!=0){
                    if(a[i]<a[i-1]){
                        flag = false;
                    }
                }
            }
       bool flag2 = true;
         for(int i=0;i<n-1;i++){
                if(a[i] != a[i+1]){
                    flag2 = false;
                }
            }
        
            if(!flag){
                cout<<0<<endl;
                
            }
            else if(flag2){
                cout<<1<<endl;
            }
            else{

    ll min1 = INT_MAX;

     for(int i=0;i<n-1;i++){
          
          min1 = min(min1,a[i+1]-a[i]);
                            
         
            }
             

 cout<<(min1)/2 +1<<endl;
 
     
  }
 
 
}
  return 0;


}