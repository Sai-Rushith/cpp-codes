#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
         
    ll a,b,c;
    cin>>a>>b>>c;
    
ll ans = 0;

if(c == 1){
 
    cout<<a*b<<endl;
    return 0;



}


if(a == b == c){
    cout<<1<<endl;
    return 0;
}
  if(a == c){
    ans = 1;

   if(b<=c){
    b=0;
   }
   else{
    b = b - c;
   }
if(b){
    if(b<=c ){
        ans++;
       }
       else{
        ans = ans + b/c + 1;
        if(b%c == 0)
        ans--;
       }

}
  

  }
  else{

   if(a%c !=0)
    ans = a/c + 1;
    else
    ans = a/c;


    if(b<=c){
      b= 0;
       }
       else{
    
        b = b - c;
        
       }

if(b){
    if(b<=c){
        ans*=2;
       }
       else{
ll du = b/c + 1;

  if(b%c == 0)
  du--;
       ll g = ans*du;
       ans +=g;

       }

}

     




  }

 
 


  cout<<ans<<endl;

}