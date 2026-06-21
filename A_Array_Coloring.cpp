#include<bits/stdc++.h>
using namespace std;    
#define ll long long

int main(){

 
    int t;  
    cin>>t;

    while(t--){

   ll n;
   cin>>n;
   ll sum=0;

    vector<ll> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
if(sum%2==0){
    cout<<"YES"<<endl;


    }
else{
    cout<<"NO"<<endl;}
    }

    return 0;
}