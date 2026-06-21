// User function template for C++
#include<bits/stdc++.h>
using namespace std;
 

    void floydWarshall(vector<vector<int>> &dist) {
        // Code here
        int n= dist.size();
        vector<vector<int>>dp(n,vector<int>(n,INT_MAX));
         
           for(int i=0;i<n;i++){
               for(int j=0;j<n;j++){
                   if(dist[i][j] != 1e8){
                       dp[i][j] = dist[i][j];
                   }
                  
               }
           }
            
            
        for(int i=0;i<n;i++){
           for(int j=0;j<n;j++){
               for(int k=0;k<n;k++){
                   dp[i][j] = min(dp[i][j],dp[i][k]+dp[k][j]);
               }
           }
        }
        dist=dp;
    }


    int main(){
  
        
          
 
          return 0;
    }
