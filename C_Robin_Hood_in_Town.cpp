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
    
        
        ll n;
        cin>>n;
        vi a(n);
        f(i,n)cin>>a[i];
        sort(a.begin(),a.end());
        
    double sum =0;
        
        f(i,n)sum+=a[i];
        double du = sum;
        
        ll count=0;
        sum=sum/n;
        sum=sum/2;
        
        
        f(i,n){
            if(a[i]<sum)count++;
        }
        
        if(n == 1 || n == 2){
            cout<<-1<<endl;
        }
        else if(count > (n/2)){
            
            cout<<0<<endl;
        }
        else{
            
            ll ans = INT_MAX;
            
            // cout<<1<<endl;
             
         
        ll final = 0;

            if(n%2 == 0){
                final = n/2;
            }
            else{
                final = (n/2)+1;
            }

            ll sh = 1;
            bool flag = true;
     sum = du;

            while(flag){

                double sh = 1;
                sum = sum+sh;
                sum = sum/(2*n);

                if((sum) > final){
                    flag = false;
                    ans = final;

                }
                else{
                    sum = du;
                }

           sh++;



            }


cout<<ans<<endl;


            
            
            
            
        }
        
        
        
         
        
        
    }
   
    
    
    return 0;
}