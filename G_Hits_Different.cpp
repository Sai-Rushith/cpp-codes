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
const ll INF = numeric_limits<ll>::max() / 4;


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}




void solve(){

     // code
 
     ll n;
     cin>>n;
      
      
      ll st =0;
       set<ll> leftcor,rightcor;
       ll dif=0;
  ll num = 1;
    while(true){
  
        num+=dif;
        leftcor.insert(num);
        dif++;
 
        if(num>n)break;
    }
      dif=1;
   num = 0;
    while(true){
  
        if(num>n)break;
        num+=dif;
        rightcor.insert(num);
        dif++;
 
    }

    
 
  /* 
  
   
   now take or bring the top numbers of each asked n 
 how?
 
 just find the level and for each 

   

   
  */

  if(leftcor.count(n)){ 
  
     ll ans =0;
 
     ll st =1;
    
     for(auto x:leftcor){
      if(x>n)break;
      ans+=(x*x);
     }
     cout<<ans<<endl;
     return;
  
      
  }

  if(rightcor.count(n)){ 
    
      ll ans =0;
 
     ll st =1;
    
     for(auto x:rightcor){
      if(x>n)break;
      ans+=(x*x);
     }
     cout<<ans<<endl;
     return;
  
  }
  //ācout<<" hi"<<endl;
   
   vector<bool>vis(n+1,0); 
   vll lev(n+1,0); 
    
   //  cout<<"hi";
    set<ll>ans;
   for(int i=2;i<=n;i++){
         
        if(leftcor.count(i)){
               st++;
        
            lev[i] = st;
           
        }
        else{
           
          lev[i]= st;
           
        }
   }


  
  queue<ll>q; 
  q.push(n);
   ans.insert(n);
  bool left =false,right=false;
     //cout<<"hi";
  while(!q.empty()){
      
    ll top = q.front();
    q.pop();
     ll num1 = top-lev[top]-1;
 
    ll num2 = top-lev[top];

    if(rightcor.count(num2)){
 right=true; 
  
 for(auto x:rightcor){
  if(x>num2)break;
  ans.insert(x);
 }
 

   }

   if(leftcor.count(num1)){
    left=true;
     for(auto x:leftcor){
  if(x>num1)break;
  ans.insert(x);
 }
   }
      
   if(left && right){
    break;
   }
    if(!left && !right){ 
       
 
    q.push(num1);
    q.push(num2);
        
     ans.insert(num1);
      ans.insert(num2);
       
    }
    else if(!left){
     q.push(num1);
     q.push(num2);
     ans.insert(num1);
      ans.insert(num2);
    }
    else{
          q.push(num1);
     q.push(num2);
     ans.insert(num1);
      ans.insert(num2);
    }
 
  

   
     

     
  }
ll fi=0;
  for(auto x:ans)fi+=(x*x);
  cout<<fi;
  cout<<endl;






     
    //  for(auto x:cor)cout<<x<<" ";
    //  cout<<endl;
       
//       for(int i=2;i<=n;i++){
            
//         if(leftcor.count(i)){
//                st++;
        
//               dp[i] = dp[i-st] + i*i; 
           
//         }
//         else if(rightcor.count(i)){
//          // cout<<i<<" "<<st<<endl;
//              dp[i] = dp[i-st-1] + i*i;
          
//         }
//         else{
           
//             dp[i] = dp[i-st]+dp[i-st-1]+i*i; 
//            // cout<<i<<" "<<st<<" "<<i-st<<" "<<dp[i]-st<<" ";
//          //  ll sub = (i-st)+(i-st-1);
//         //  dp[i] = dp[i]-sub;
//          //  cout<<endl;
//                   //  dp[i]=dp[i]-st;
//                   //  dp[i]=dp[i]-(st-1);
           
//         }
//         //  dp[i] = dp[i-st]+dp[i-st-1]; 
//         //  st++;
         
//       }

//        for(auto x:dp)cout<<x<<" ";
//       cout<<endl;
// cout<<dp[n]<<endl;
     
 
 // changed approach 
  

// for(auto x:lev)cout<<x<<" ";
// cout<<endl;
   


   

  
     
}




 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
