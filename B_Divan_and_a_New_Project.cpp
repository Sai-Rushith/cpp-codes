// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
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

  
     vector<pair<ll,ll>>pos(n+1);
     for(int i =1;i<=n;i++){
        cin>>pos[i].first;
      pos[i].second = i;
   //  pos.emplace_back(nooftime[i],i);

    }

   sort(pos.begin()+1,pos.end(), greater<pair<ll,ll>>());
    vll ans(n+1);
    ll l=1;
 ll total=0;

 ans[0]=0;

 for(int i=1;i<=n;i++){
    total += 2*pos[i].first*l;
    if(i%2 != 0){
        ans[pos[i].second] = l;
    }
    else{
        ans[pos[i].second] = (-1)*l;
         l++;
    }
    
 }


 
     
 


//   ans[n/2]=0;
//   ll k=1;
//   ll s=0;
//     for(int i=1;i<=n;i++){
//         if(i%2 == 0){
             
//             ans[(n/2)-l] = pos[s].second;
          
//             s++;
//             l++;

//         }
//         else{
//             ans[(n/2) + k] = pos[s].second;
            
//             s++;
//             k++;
//         }
//     }
cout<<total<<endl;
    for(auto x:ans)cout<<x<<" ";
     cout<<endl;

      
      

  }
    return 0;
}