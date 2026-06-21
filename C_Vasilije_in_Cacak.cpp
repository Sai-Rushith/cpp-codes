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
              
                 ll n,k,x;
                    cin>>n>>k>>x;

                    ll maxsum = 0;

                    ll du = n;

                    ll minsum = 0;

                    ll h = k;

                    ll fullmax = (n*(n+1))/2;

                    ll sub = ((n-k)*((n-k)+1))/2;

                    maxsum = fullmax - sub;
                    minsum = k*(k+1)/2;


                    // while(du && h){
                    //     maxsum += du;
                    //     du--;
                    //     h--;
                    // }

                    // ll i = 1;

                    // while(i<=k){
                    //     minsum += i;
                    //     i++;
                    // }

                    if(x>=minsum && x<=maxsum){
                        cout<<"YES"<<endl;
                    }
                    else{
                        cout<<"NO"<<endl;
                    }
      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}