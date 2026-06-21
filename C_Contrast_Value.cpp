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

           ll n;
            cin>>n;
            vector<ll>v(n);
            bool flag = true;
            f(i,n){
                cin>>v[i];
                if(i!=0){
                    if(v[i]!=v[i-1]){
                        flag = false;
                    }
                }
            }

            ll con1 = 0;
            for(int i=0;i<n-1;i++){
                con1+=abs(v[i]-v[i+1]);
            }
//cout<<con1<<" "<<flag<<endl;
if(n == 1 || con1 == 0){
    cout<<1<<endl;
    continue;
}

           
            else{

             

                 ll ans = 0,state = 0;
                

                 for(int i=1;i<n;i++){
                   
                     if(v[i-1]>v[i] && state !=1){
                        ans++;
                        state =1;

                     }
                     else if(v[i-1]<v[i] && state != -1){
                        ans++;
                        state = -1;
                     }

                      

                 }

                 cout<<ans+1<<endl;


            }

              

      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}