#include<bits/stdc++.h>
using namespace std;
//problem: u r starting in 1st step going to nth step using 1/2/3 steps .find number of ways to reach n

 int n;


 vector<int>dp(n+1);


 //normal recursion 
int rec(int level,int n){
      
    if(level == n)return 1;

     int ans =0;
    //choices
    for(int step=1;step<=3;step++){
          
        if(level+step<=n){
            int ways = rec(level+step,n);
            ans+=ways;
        }
         
    }

    return ans;
     
     
}

//dp 

int rec1(int level,int n){
      
    if(level == n)return 1;


       if(dp[level]!=-1){
                return dp[level];
            }

     int ans =0;
  
    for(int step=1;step<=3;step++){
          
        if(level+step<=n){
         
            ans+= rec(level+step,n);
           
            
        }
         
    }

    return dp[level] = ans;
     
     
}
 
 


int main(){
     
    
    cin>>n;
    for(int i=1;i<=n;i++){
        dp[i]=-1;
    }
    
    cout<<rec(0,n)<<endl;

     
}







