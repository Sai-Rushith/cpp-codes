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
 

   ll t;
   cin>>t;  

  while(t--){
   
     ll n,k;
     cin>>n>>k;

     string s;
     cin>>s;
     if(n == 1 && k>=1){
        cout<<'-'<<endl;
        continue;
     }

     if(n == k){
        for(int i =0;i<n;i++){
            cout<<'-';
        }
        cout<<endl;
        continue;
     }

     vector<char>ans(n,'+');
 
     ll si = s.size();

    //  ll p1 = 0,p2=si;
        ll i =0;

 ll ct1=0,ct0=0,ct2=0;
  
   for(auto x:s){
    if(x == '0')ct0++;
    else if(x == '1')ct1++;
    else ct2++;
   }

//    ct2*=2;

   ll idx1=0,idx2=n-1;

   while(ct0--){
    ans[idx1++] = '-';
   }
//    for(auto x:ans)cout<<x;
//    cout<<" ";
  

   while(ct1--){
    ans[idx2--] = '-';
   }
//  for(auto x:ans)cout<<x;
//    cout<<" ";

//  for(int i=idx1;i<=idx2 && ct2;i++){
//       ans[i] = '?';
//       ct2--;
//  }

 ll p1= idx1,p2=idx2;

   while(p1<=p2 && ct2){
         
        ans[p1] = '?';
        ans[p2] = '?';
        p1++;
        p2--;
      
      ct2--;
   }

 for(auto x:ans)cout<<x;
 cout<<endl;
  

 



    //  while(k--){
         
    //     if(s[i] == '0'){
    //         if(p1<n)
    //           ans[p1++] = '-';
    //           else
    //           break;
    //     }
    //     else if(s[i] == '1'){
    //         if(p2>=0)
    //             ans[p2--] = '-';
    //             else break;
    //     }
    //     else{
               
    //         ans[p1] = '?';
             
    //     }


    //  }



      
      

  }
    return 0;
}