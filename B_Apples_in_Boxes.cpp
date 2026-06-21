// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}




int main() {
int t;
 cin>>t;
 
  
  
    while(t--){

        ll n,k;
        cin>>n>>k;
        vector<ll>v(n);
        ll sum=0;
        ll min1 = INT_MAX;
        ll max1 = INT_MIN;
        f(i,n){
            cin>>v[i];
            sum+=v[i];
            max1 = max(max1,v[i]);
            min1 = min(min1,v[i]);
        }
        ll max2 = INT_MIN;

        ll index = 0;
        for(int i=0;i<n;i++){
            if(v[i] == max1){
                index = i;
                break;
            }
        }

        for(int i=0;i<n;i++){
            if(i != index){
                max2 = max(max2,v[i]);
            }
        }
      
         

        if(max1-min1-1 > k){
            cout<<"Jerry"<<endl;
            continue;
        }
        else if(max2-min1 > k){
            cout<<"Jerry"<<endl;
            
        }
        else{
        if(sum%2 == 0){
            cout<<"Jerry"<<endl;
        }
        else{
            cout<<"Tom"<<endl;}

        }
         
    


              

      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}