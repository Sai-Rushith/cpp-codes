// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>




int main() {
int t;
 cin>>t;
 
  
  
    while(t--){
              ll n;
        cin>>n;
        ll z =n;
        ll du = (n*(n-1))/2;
        vector<ll>v(du);

        for(int i=0;i<du;i++){
            cin>>v[i];
        }


     if(n == 2){
        cout<<v[0]<<" "<<v[0]<<endl;
     }
     else{

        sort(v.begin(),v.end());
      
        vector<ll>indexes;
      //  ll u = v[0];
for(int i=0;i<du-1;i++){
           if(v[i] != v[i+1])
            indexes.push_back(i);
        }


        vector<ll>ans(n);
        ans[0] = v[0];
        ans[n-1] = v[du-1];
        ans[n-2] = v[du-1];

        if(n>3){
            ll rem = n-3;
            ll ind = z-1;
           
            ll add = ind-1;
            for(int i=1;rem;i++){
               // cout<<ind<<" ";
                ans[i] = v[ind];
                
                ind+=add;
                add--;
                rem--;
            }
        }
   
  for(auto i:ans){
            cout<<i<<" ";
        }
        cout<<endl;



     }


      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}