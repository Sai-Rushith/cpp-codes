// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll,ll>>
#define vp vector<pair<ll,ll>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define pb push_back
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
        
const ll mod = 1e9 + 7;
/* 

 logic:

     

*/ 



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 




//   ll p1=0,p2=m-1;

//   vector<ll>ans;
//   bool left = true;
//   sort(v.begin(), v.end());
 
 

//   while(p1<p2){
//     if(left){
//            if(v[p1][0]>0){
//             v[p1][0]--;
//             ans.push_back(v[p1][1]);
//                 if(v[p1][0] == 0 && p1+1<p2){
//                     p1++;
                   
//                     ans.push_back(v[p1][1]);
//                     v[p1][0]--;
//                     left=false;
//                 }
//                 left = false;
//            }
//            else{
//             p1++;
//            }
//     }
//     else{
//          if(v[p2][0]>0){
//             v[p2][0]--;
//             ans.push_back(v[p2][1]);
//                 if(v[p2][0] == 0 && p2-1>p1){
//                     p2--;
//                     if(p2<=p1)break;
//                     ans.push_back(v[p2][1]);
//                     v[p2][0]--;
//                     left=true;
//                 }
//                 left = true;
//          }  
//          else{
//             p2--;
//          }

//     }

//     if(ans.size()>=n)break;

//   }
  

 
// ll si = ans.size();
// // cout<<si<<" ";
// // // for(auto x:ans)cout<<x<<" ";
// // // cout<<endl;
// // cout<<ans[0]<<" "<<ans[n-1]<<endl;
// if(si>=n){
//     if(ans[0] != ans[n-1]){
//         for(int i=0;i<n;i++){
//             cout<<ans[i]<<" ";
//         }
//         cout<<endl;
//     }
//     else{
     
//         ll chk1 = ans[n-1]-1;
       

//         for(int i=0;i<m;i++){
//             if(i!=chk1 && v[i][0]>0){
//                 ans[n-1] = i;
//             }
//         }

//         if(ans[n-1] == chk1+1){
//             cout<<-1<<endl;
//         }
//         else{
//               for(int i=0;i<n;i++){
//             cout<<ans[i]<<" ";
//         }
//         cout<<endl;
//         }
          
         
//     }
// }
// else{
//     cout<<-1<<endl;
// }
    
 
   ll n,m;
  cin>>n>>m;
  
  vector<vector<ll>>v(m,vector<ll>(2));

  for(int i=0;i<m;i++){
    cin>>v[i][0];
    v[i][1] = i + 1;
  }

  sort(v.begin(), v.end());
 
  vll ans;
  bool flag = false;


  while(ans.size()<n){
      
    for(int i=0;i<m;i++){
        if(v[i][0]>0){
            v[i][0]--;
           
            ans.push_back(v[i][1]);
         
        }
    
    }
      
     
  }

   
ll si = ans.size();

if(si>=n){
    if(ans[0] != ans[n-1]){
        for(int i=0;i<n;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
    else{
     
        
        
          
         
    }
}
else{
    cout<<-1<<endl;
}
 

  



    return 0;
}