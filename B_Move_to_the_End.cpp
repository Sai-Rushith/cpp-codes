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
        vector<ll> a(n);
//bool flag = true;

        for(int i=0;i<n;i++){
            cin>>a[i];
          
        
        }
        vector<ll> pre(n);
        pre[0] = a[0];
        for (int i = 1; i < n; i++)
        {
            pre[i] = max(pre[i - 1], a[i]);
        }
        ll sum = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            cout << sum + pre[i] << ' ';
            sum += a[i];
        }
      
cout<<endl;

      
            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}