// User function template for C++
#include<bits/stdc++.h>
using namespace std;
 

    void floydWarshall(vector<vector<int>> &dist) {
        // Code here
        int n= dist.size();
       
         
          
           
            
            
        for(int k=0;k<n;k++){
           for(int i=0;i<n;i++){
               for(int j=0;j<n;j++){
                
                   dist[i][j] = min(dist[i][j],dist[i][k]+dist[k][j]);
               }
           }
        }
     
    }


    int main(){
  
         int n;
         cin>>n;
          
         vector<vector<int>>matrix(n,vector<int>(n));
           
       for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>matrix[i][j];
            }
         }
         floydWarshall(matrix);
 
          
        
       for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
               cout<<matrix[i][j]<<" ";
            }
            cout<<endl;
         }


          
 
          return 0;
    }
