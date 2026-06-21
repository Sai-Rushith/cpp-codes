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
              
        int n, m, h;
        cin>>n>>m>>h;
 
        vector<vector<int>> a(n, vector<int> (m));
        for(int i=0; i<n; i++)  for(int j=0; j<m; j++)  cin>>a[i][j];
 
     
 
        for(auto &e: a)     sort(e.begin(), e.end());
     

      

       pair<int,int> ans;

        ll du = n;
      
        ll store;

         
       for(int du=0; du<n; du++){

            ll storetime = 0;
                 ll storeques = 0;
                 ll j =0;
                 
                 bool flag = true;
                 ll du1 = 0;
           
            while(storetime <= h && j<m){
               
               storetime+=(du+a[du][j]);
               du1+=a[du][j];
            storeques++;
        
             j++;
    
    
            }
            
            if(storetime > h){
                storetime-=(du1+a[du][j]);
                storeques--;
            }
    
      ans.push_back({storeques,storetime});
       
       cout<<du<<" "<<storeques<<" "<<storetime<<endl;;

        }
          
 
    // for(auto me : ans){
    //     cout<<me.first<<" "<<me.second<<endl;
    // }
    cout<<endl;
      
      
            
        }
        
    
    return 0;
}