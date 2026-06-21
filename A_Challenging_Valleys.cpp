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



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
    



 
     ll n;
     cin>>n;
 
     iv(v,n);
     vector<pair<ll,ll>>p;
 
     ll ct=0,s=0,e=0;
    while(s<n && e<n){
        if(v[s] == v[e]){
               e++;
        }
        else{
          
            p.emplace_back(s,e-1);
              s=e;
        }
     }
     p.emplace_back(s,e-1);
 
    // for(auto x:p)cout<<x.first<<" "<<x.second<<endl;
     
      bool flag = false;
 
      bool ans = false;
 
      for(auto x:p){
        ll idx1 = x.first;
        ll idx2 = x.second;
       
        

             if(x.first>0 && x.second<n-1){
             
 
                if((v[idx1-1]> v[idx1] &&  v[idx2+1]>v[idx2])){
                      ct++;
                }
 
             }
             else if(x.first == 0){
 
                     if(idx2 == n-1 || (v[idx2] < v[idx2+1])){
                    
                      ct++;
                     }
             }
             else if(x.second == n-1){
          
                     if(v[idx1] < v[idx1-1]){
                      ct++;
                     }
             }
        
      }
      if(ct == 1){
        cout<<"YES"<<endl;
      }
      else cout<<"NO"<<endl;
      











    //  ll n;
    //  cin>>n;

    //  iv(v,n);
    //  vector<pair<ll,ll>>p;

    //  ll ct=0,s=0,e=0;



    // while(s<n && e<n){
    //     if(v[s] == v[e]){
    //            e++;
    //     }
    //     else{
    //         e--;
    //       if(s == 0 && e+1<=n) {
    //         if(v[e] < v[e+1]){
    //            if(flag){
    //             ans = false;
    //             break;
    //            }
    //            flag = true;
    //            ans =true;
    //         }
    //       }
    //       else if(s == 0 && e+1 == n-1){
              
    //       }
    //       else if(s>0 && e<=n-1){
    //         if(v[s-1]>v[s]){
            
    //             if(flag){
    //                 ans= false;
    //                 break;
    //             }
    //             flag = true;
    //             ans =true;
    //         }
    //       }

    //       e++;
    //         p.emplace_back(s,e-1);
    //           s=e;
    //     }
    //  }
    //  p.emplace_back(s,e-1);
    //  e--;

    //  if(v[s-1] > v[s]){
    //        if(flag){
    //                 ans= false;
               
    //             }
    //             flag = true;
    //             ans =true;
    //  }

    // // for(auto x:p)cout<<x.first<<" "<<x.second<<endl;
     
  
      
       
       


    // //   for(auto x:p){
    // //     ll idx1 = x.first;
    // //     ll idx2 = x.second;
      
    // //          if(x.first>0 && x.second<n-1){
             

    // //             if(v[idx1-1]> v[idx1] &&  v[idx2+1]>v[idx2]){
    // //                    if(flag){
                 
    // //                 ans = false;
    // //                 break;
    // //             }
    // //                 flag = true;
    // //                 ans =true;
    // //             }

    // //          }
    // //          else if(x.first == 0){

    // //                  if(v[idx2] < v[idx2+1]){
    // //                        if(flag){
                 
    // //                 ans = false;
    // //                 break;
    // //             }
    // //                     flag = true;
    // //                     ans =true;
    // //                  }
    // //          }
    // //          else if(x.second == n-1){
          
    // //                  if(v[idx1] < v[idx1-1]){
    // //                        if(flag){
    // //           //   cout<<idx1<<" "<<idx2<<endl;
    // //                 ans = false;
    // //                 break;
    // //             }
    // //                     flag = true;
    // //                     ans =true;
    // //                  }
    // //          }
        
    // //   }
    //   if(ans){
    //     cout<<"YES"<<endl;
    //   }
    //   else cout<<"NO"<<endl;
      

  }
    return 0;
}