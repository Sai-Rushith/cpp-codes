// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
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



void solve(){

     // code
    

 ll n,m;
 cin>>n>>m;

 if(m>n){
    cout<<-1<<endl;
 }
 else if(m == n){
    cout<<n<<endl;
 }
 else if(m == 0){
     ll num1=n;
 
    vll store1;
     while(num1>0){
         ll bit1 = num1%2;
           store1.push_back(bit1);
                  num1/=2;
     }
       reverse(all(store1));
    //      for(auto x:store1)cout<<x;
    //  cout<<endl;
       ll sn=store1.size();
 
    //    for(int i=0;i<sn;i++){
    //     if(store1[i] == 0){
    //         store1[i]=1;
    //         break;
    //     }
    //    }
   ll ans=1;
   for(int i=0;i<sn;i++)ans*=2;
   cout<<ans<<endl;
// ll ans=0,du=1;
//      for(auto x:store1)cout<<x;
//      cout<<endl;
//         for(int i=sn-1\;i>=0;i--){

//     if(store1[i])
//     ans+=du;
//     du*=2;
//   }  
//      cout<<ans<<endl; 
      
 }
 else{ 
      
    ll num1=n,num2=m;
 
    vll store1,store2;
    bool flag=true;
     while(num1>0 && num2>0){
          
        ll bit1 = num1%2;
        ll bit2 = num2%2;
           
         store1.push_back(bit1);
         store2.push_back(bit2);
         if(bit2 == 1 && bit1 == 0){
            flag=false;
            break;
         }
         num1/=2;
         num2/=2;

     }
     
     if(!flag){
        cout<<-1<<endl;
        return;
     }

     while(num1>0){
         ll bit1 = num1%2;
           store1.push_back(bit1);
                  num1/=2;
     }
     reverse(all(store1));
     reverse(all(store2));
    //   cout<<n<<"->";
    //  for(auto x:store1)cout<<x;
    //  cout<<endl;

    //  cout<<m<<"->";
    //  for(auto x:store2)cout<<x;
    //  cout<<endl;
      
 //  vll ans;
   ll sn=store1.size();
   ll sm=store2.size(); 
    
   if(sn!=sm){
    cout<<-1<<endl;
    return;
   }

   ll idx =-1;
   for(int i=0;i<sn;i++){
          if(store1[i] != store2[i]){
            idx=i;
            break;
          }
   }
   bool flag1=true;
   for(int i=0;i<sn;i++){
    if(store1[i]==0){
        flag1=false;
        break;
    }
   }
   if(flag1){
    cout<<-1<<endl;
    return;
   }

   bool dif =true;

   for(int i=idx;i<sn;i++){
        if(store2[i]!=0){
            dif=false;
        }
   }
    
   if(!dif){
    cout<<-1<<endl;
    return;
   }
  
   store1[idx-1]=1;
   for(int i=idx;i<sn;i++)store1[i]=0;
  //for(int i=idx;i<sn;i++)store1[i]=0;
  //for(auto x:store1)cout<<x<<" ";
   ll ans=0;
     
//    for(auto x:store2)cout<<x<<" ";
//     cout<<endl;
    ll du=1;
  //  for(int i=sm+1;i<sn;i++)ans.push_back(0); 
  for(int i=sn-1;i>=0;i--){
    if(store1[i])
    ans+=du;
    du*=2;
  }  
  if(ans>=n)
     cout<<ans<<endl; 
     else cout<<-1<<endl;
 }
     

     
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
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
