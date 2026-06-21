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

void func(ll i,ll sum,ll n,vll&v,set<int>&dp){ 
    
    if(i == n){
        return;
    }
    dp.insert(sum);


    func(i+1,sum+v[i],n,v,dp); 
    func(i+1,v[i],n,v,dp);
    func(i+1,sum,n,v,dp);

     

}



void solve(){

     // code

   ll n;
   cin>>n;
   iv(v,n); 

   set<ll>dp; 
    
 //  func(0,0,n,v,dp); 
     
   
 ll sum =0;
   
 bool diff =false;
  ll idx=-1;
  ll maxi =0;
 f(i,n){
    if(v[i] != 1 && v[i] != -1){
        diff = true;
        maxi=v[i];
        idx=i;
       break;
    }
 }

  
   
    ll ctm1=0,ct1=0;
    ll finm1=0,fin1=0;
     
    for(int i=0;i<n;i++){
        if(v[i] == 1){
             ct1++;
             ctm1=0;
        }
        else if(v[i] == -1){
            ctm1++;
            ct1=0;
        }
        else{
            ctm1 =0;
            ct1=0;
        }

        finm1 = max(finm1,ctm1);
         fin1 = max(fin1,ct1);

    }

   // cout<<finm1<<" "<<fin1<<endl;
 
   ll start = (-1)*finm1;
    ll end = fin1;

    while(start<=end){
        dp.insert(start);
        start++;
    }
     
  if(diff){ 
     
      ll cur = 0,minl = 0,maxl = 0;
            
            for(int i =idx-1;i>=0;i--){
                cur+=v[i];

                minl = min(minl,cur);
                maxl = max(maxl,cur);
            }
     
            cur = 0; ll minr = 0, maxr = 0;
            for(int i =idx+1;i<n;i++){
                cur += v[i];
                minr = min(minr,cur);
                maxr = max(maxr,cur);
            }

            ll x = v[idx];
            ll tomin = x+minl+minr;
            ll tomax = x+maxl+maxr;
            for(ll i =tomin;i<=tomax;i++) dp.insert(i);

      
//  dp.insert(v[idx]);
//  ll sum =v[idx];
  
//    for(int i=idx-1;i>=0;i--){
//            sum+=v[i];
//            dp.insert(sum);
//    }
// sum = v[idx];
// //cout<<idx<<" ";
//    for(int i=idx+1;i<n;i++){
//            sum+=v[i];
//            dp.insert(sum);
//    }

//    ll ctt=0;
//    ll p1=idx-1,p2=idx+1; 

//    while(p1>=0 && p2<n){ 
     
//       if(v[p1] == 1 && v[p2] == 1){
//         ctt+=2;
//         p1--;
//         p2++;
//       }
     
//       else{
//         break;
//       }
//    }
 
//    ll start = maxi;
//    ll end= maxi+ctt; 
//    while(start<=end){
//         dp.insert(start);
//         start++;
//     } 


   
    // start = (-1)*finm1+ maxi;
    //  end = fin1;

    // while(start<=end){
    //     dp.insert(start);
    //     start++;
    // } 
     
  }

    
 
  ll sum1 =0;
  for(int i=0;i<n;i++){
    sum1+=v[i];
    dp.insert(sum1);
  }
   sum1=0;
 for(int i=n-1;i>=0;i--){
  sum1+=v[i];
    dp.insert(sum1);
 }
  
 
  
  

   cout<<dp.size()<<endl;
   for(auto x:dp)cout<<x<<" ";

   cout<<endl;
     

     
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
