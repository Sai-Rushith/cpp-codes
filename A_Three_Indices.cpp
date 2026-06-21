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
   
    int n;
    cin>>n;

    vector<int>vec(n+1);

    for(int i=1;i<=n;i++){
      cin>>vec[i];    
    }

    vector<int>left(n+1),right(n+1);

    left[1] =vec[1];
    int preleft = vec[1];

    for(int i=2;i<=n;i++){
        preleft = min(preleft,vec[i]);
              left[i] = preleft;
    }

    // for(int i=1;i<=n;i++){
    //     cout<<left[i]<<" ";
    // }

    right[n] =vec[n];
     preleft = vec[n];

    for(int i=n-1;i>0;i--){
        preleft = min(preleft,vec[i]);
              right[i] = preleft;
    }
// cout<<endl;
//       for(int i=1;i<=n;i++){
//         cout<<right[i]<<" ";
//     }

    bool flag = false;
    int ans1,ans2,ans3;

    for(int i=2;i<n;i++){
         if(left[i-1] < vec[i] && vec[i] > right[i+1]){
           flag = true;
           ans1 = left[i-1];
           ans2 = vec[i];
           ans3 = right[i+1];

         }
    }

    if(flag == true){
        cout<<"YES"<<endl;
        for(int i=1;i<=n;i++){
            if(vec[i] == ans1)cout<<i<<" ";
            if(vec[i] == ans2)cout<<i<<" ";
            if(vec[i] == ans3)cout<<i<<" ";
        }
        cout<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }


     
      
      

  }
    
  return 0;


}