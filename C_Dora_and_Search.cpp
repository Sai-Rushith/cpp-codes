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
        f(i,n){
            cin>>v[i];
        }
           vector<ll>sorted = v;
        sort(sorted.begin(), sorted.end());
        
        if(sorted == v){
            cout<<-1<<endl;
        }
        else{

            ll lower = 0,upper = n-1;
            bool flag = false;

               ll i =0,j = n-1;
               while(lower<upper){
                 
                    if((v[i] != sorted[lower] && v[j] != sorted[upper]) && (v[j] != sorted[lower] && v[i] != sorted[upper])){
                       //cout<<"hi"<<" ";
                        flag = true;
                        break;
                    }

                    if(v[i] == sorted[lower]){
                        i++;
                        lower++;
                    }
                    if(v[j] == sorted[lower]){
                        j--;
                        lower++;
                    }
                    if(v[i] == sorted[upper]){
                        i++;
                        upper--;
                    }

                    if(v[j] == sorted[upper]){
                        j--;
                        upper--;
                    }  

               }
               
               if(flag){
                cout<<i+1<<" "<<j+1<<endl;
               }
               else{
                cout<<-1<<endl;
               }
               
               
        


        }
              

      
            
        }
    
    return 0;
}