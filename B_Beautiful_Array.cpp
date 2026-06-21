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
   
     
      ll n,k,b,s;
        cin>>n>>k>>b>>s;

        ll mini = (s - ((n-1)*(k-1)))/k;
        ll maxi = s/k;
//cout<<mini<<" "<<maxi<<" ";
        if(b>=mini && b<= maxi){
           vll ans(n);

           for(int i=0;i<n-1;i++){
            ans[i] =0;
           }
           if(s/k == b){
            ans[n-1] = s;
           }
           else
           ans[n-1] = k*b + (k-1);
           ll rem = s - ans[n-1];
           ll du=k-1;
           ll i=0;
           while(rem>0 && i<n-1){
              if(du<=rem){
                ans[i] = du;
                rem-=du;
              }
              else{
                ans[i] = rem;
                rem=0;
              }
              i++;
           }

           for(auto x: ans)cout<<x<<" ";
          
           cout<<endl;
        }
        else{
            cout<<-1<<endl;
        }

      

  }
    return 0;
}