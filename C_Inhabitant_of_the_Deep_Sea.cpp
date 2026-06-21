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
              
            ll n,k;
    
                cin>>n>>k;   
    
                vector<int>v(n);
                ll sum=0;
    
                for(int i=0;i<n;i++){
    
                    cin>>v[i];
                    sum+=v[i];
    
                }
                ll s =0;
                ll e = n-1;
                if(sum<=k){
                    cout<<n<<endl;
                    continue;
                }
 


        if(k%2 == 0){
int ans =0;
int left = k/2;
int right = k/2;
         
int l = 0,r = n-1;

while((left || right) && l<=r){

 if(v[l] >0){
    left -= v[l];
    l++;
    k--;
 }
 else{
    k--;
    v.erase(v.begin()+l);
    left -= v[l];
    ans++;
    l++;

 }
  if(v[r] >0){
    right -= v[r];
    r--;
    k--;
 }
 else{
    k--;
    ans++;
    v.erase(v.begin()+r);
    left -= v[r];
    r--;

 }



 }
 cout<<ans<<endl;
     
}
else{

    int ans =0;
    int left = k/2 + 1;
    int right = k/2;
             
    int l = 0,r = n-1;
    
    while((left || right) && l<=r){
    
     if(v[l] >0){
        left -= v[l];
        l++;
        k--;
     }
     else{
        k--;
        v.erase(v.begin()+l);
        left -= v[l];
        ans++;
        l++;
    
     }
      if(v[r] >0){
        right -= v[r];
        r--;
        k--;
     }
     else{
        k--;
        ans++;
        v.erase(v.begin()+r);
        left -= v[r];
        r--;
    
     }
    
    
    
     }
     cout<<ans<<endl;





}






             
        }
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}