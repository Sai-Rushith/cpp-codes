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
 
            int n;
            cin>>n;

           int a[n];


           for(int i=0;i<n;i++){
            cin>>a[i];
           } 

           int add = 0;
           int mul = 1;
int pos = 0;
int neg = 0;


           for(int i=0;i<n;i++){
              
            add = add + a[i];
            mul = mul * a[i];
            if(a[i]>0)pos++;
            else neg++;
        
           }

           if(add >=0){
            if(mul == 1){
                cout<<0<<endl;
                continue;
            }
            else {
                cout<<1<<endl;
                continue;
            }
           }


           int diff = abs(neg-pos);

           if(diff%2 == 0){
            diff = diff/2;

            if(diff%2 == 0){

                if(mul == 1){
                    cout<<diff<<endl;
                    continue;
                }
                else{
                    cout<<diff+1<<endl;
                    continue;}


            }
            else{

                if(mul == -1){
                    cout<<diff<<endl;
                    continue;
                  }
                    else{
                        cout<<diff+1<<endl;
                        continue;
                    }
            }
               
           }
           else{
            diff = (diff)/2 +1;
            if(diff%2 == 0){

                if(mul == 1){
                    cout<<diff<<endl;
                    continue;
                }
                else{
                    cout<<diff+1<<endl;
                    continue;}


            }
            else{

                if(mul == -1){
                    cout<<diff<<endl;
                    continue;
                  }
                    else{
                        cout<<diff+1<<endl;
                        continue;
                    }
            }
           }










        



    }
        
        
         
        
        
    
   
    
    
    return 0;
}