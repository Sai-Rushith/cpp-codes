#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
 
  int t;
  cin>>t;
  
  while(t--){
  
    int n;
    cin>>n;
    vector<ll>a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];
    vector<ll> b;
 
      bool flag = true;

for(int i=0;i<n;i++){
       if(a[i]>a[i+1]){
           flag = false;
           break;
       }
}

if(flag || n==1){
        
     cout<<a.size()<<endl;
    for(auto me:a)
        cout<<me<<" ";
cout<<endl;
        continue;
      
}

    b.push_back(a[0]);

    for(int i=1;i<n;i++){

     
       if(a[i]<a[i-1]){
        if(a[i]-1 >0)
        b.push_back(a[i]-1);
        else
        b.push_back(a[i]);
        
        b.push_back(a[i]);
       }
       
        else
        b.push_back(a[i]);



    }
     

cout<<b.size()<<endl;
    for(auto me:b){
        cout<<me<<" ";
    }
  
cout<<endl;


  }
 
     
    return 0;
}