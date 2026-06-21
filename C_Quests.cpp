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
              
                 ll n,k;
                    cin>>n>>k;
                    vector<int> a(n);
                 vector<ll> b(n);
                 vector<int>pref(n);
               ll sum = 0;

                 f(i,n){
                     cin>>a[i];
                     sum+=a[i];
                     pref[i] = sum;
                 }
                    f(i,n){
                        cin>>b[i];
                    }
                    ll tem = k;
                     
                    ll ans1 = 0;
                    ll ans =0;

                     if(k>n){
                        ans+=sum;
                        
                        ll du = *max_element(b.begin(),b.end());
                             while(tem>n){
                                ans1+=du;
                                tem--;
                             }
                            // cout<<ans<<endl;

                     }
                    
                        ll y =1;
ll max1 = INT_MIN;
                      while(k >0 && y<=n){
                        
                         k--;
                         max1 = max(max1,b[y-1]);
                              
                        ll du =  pref[y-1] + (k)*max1;
             // cout<<du<<" ";
                        ans = max(ans,du);
                                 
y++;

                      }
                    //  cout<<ans<<endl;


                   

      cout<<max(ans,ans1)<<endl;
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}