#include<bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
  
    int t;
    cin>>t;

    while(t--){
     ll n;
     cin>>n;
     vector<ll> a(n);
     for(int i=0;i<n;i++){
        cin>>a[i];
     }
     sort(a.begin(),a.end());
 
     for(int i=0;i<n-1;i++){
     if(a[i] == a[i+1]){
        cout<<-1<<endl;
        continue;
     }
     }
       
      ll choo = 0;
      ll ans = 0;

      while(1){
  //cout<<choo<<" ";
        vector<ll> b(n);

        for(int i=0;i<n;i++){
      
            b[i] = choo^a[i];
            ans^=b[i];
             
        }

        if(ans == 0){
            cout<<choo<<endl;
            break;
        }
        else{
            choo++;
            ans = 0;
        }

      }

      

 
      
         
    }
     
    return 0;
}