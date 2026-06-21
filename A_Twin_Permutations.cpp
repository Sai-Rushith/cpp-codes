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
       

        for(int i=0;i<n;i++){
            cin>>a[i];
        }

      int max1 = *max_element(a.begin(), a.end());

        max1++;
       // cout<<max1<<endl;

        for(int i=0;i<n;i++){
            cout<<max1-a[i]<<" ";
        }

        cout<<endl;
          

          
    }



  

     
     

}
   
      
     

