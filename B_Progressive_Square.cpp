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
              
          ll n,c,d;

            cin>>n>>c>>d;   

            vector<int>v(n*n);

            for(int i=0;i<n*n;i++){

                cin>>v[i];

            }
sort(v.begin(),v.end());
int start = *min_element(v.begin(),v.end()); 
 
 
  vector<int>a(n*n);
  bool flag = true;
a[0] = start;

  for(int i=1;i<n;i++){
           a[i] = a[i-1]+d;
  }
    for(int i=n;i<n*n;i++){
             a[i] = a[i-n]+c;
    }

    sort(a.begin(),a.end());

    for(int i=0;i<n*n;i++){
        if(a[i] != v[i]){
            flag = false;
            break;
        }
    }




 

 
 
 
 if(flag){
    cout<<"YES"<<endl;
 }
 else{
    cout<<"NO"<<endl;
 }

            
        }
        
        
        
         
        
        
    
   
    
    
    return 0;
}