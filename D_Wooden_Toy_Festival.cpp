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

// long long bs(int i1,int j1,vector<ll>&v,ll&n){
      
//     ll si = j1-i1;
//     vll a(si+1);
//     ll st=0;
//     for(int i=i1;i<=j1;i++){
//           a[st] = v[i];
//     }

//     ll low=0,hi=si;
// ll ans=-1;
//     while(low<=hi){

//     }
      

// }



void solve(){

     // code

      ll n, mi = 1e18, ma = -1e18;
    cin>>n;
    vll a(n);
    for (ll i=0; i<n; i++) {
        cin>>a[i];
        mi = min(mi, a[i]);
        ma = max(ma, a[i]);
    }
    sort (a.begin(), a.end());
    for(auto x:a)cout<<x<<" ";
    ll low = 0, high = (ma - mi + 2)/3;
    while (low < high){
        ll mid = (low + high) / 2;
        ll x = mi + 2*mid, y = ma - 2*mid;
        ll i = 0;
        while (i < n && a[i] <= x) i++;
        ll j = n-1;
        while (j > 0 && a[j] >= y) j--;
        if (i >= j) {
            high = mid;
            continue;
        }
        if (a[j] - a[i] <= 2*mid) high = mid;
        else low = mid + 1;
    }
    cout<<low<<endl;
 
    //   ll n;
    //   cin>>n;

    //   iv(v,n);
    //   sortall(v); 
    //   for(auto x:v)cout<<x<<" ";
    //   cout<<endl;`
    //     if(n<=3){
    //         cout<<0<<endl;
    //         return;
    //     }
    //    vector<pair<ll,ll>>store;

    //    for(int i=1;i<n;i++){
    //     store.emplace_back(v[i]-v[i-1],i);
    //    }

    //    sortall(store);
    //    reverse(all(store));

    //  vll idx;

    
     
//     //  idx.push_back(store[0].second);
//     //  idx.push_back(store[1].second);
         
//     //  sortall(idx);

// //for(auto x:idx)cout<<x<<" ";
// // cout<<endl;

//  ll sum=0;
// ll ct=0;
//  for(int i=0;i<idx[0];i++){
//     sum+=v[i];
//     ct++;
//  }

//  ll ans = 0;
//  //cout<<ct<<" ";

//  if(ct>1){
//      ll med=sum/ct;
//     // cout<<med<<" ";
//       ll mini = INT_MIN;
//       for(int i=0;i<idx[0];i++){
//      mini = max(mini,abs(med-v[i]));
//  }

//    ans = max(ans,mini);
// }

//    sum=0;
//  ct=0;
//  for(int i=idx[0];i<idx[1];i++){
//     sum+=v[i];
//     ct++;
//  }

// if(ct>1){
//      ll med=sum/ct;
//     //  cout<<med<<" ";
//       ll mini = INT_MIN;
//       for(int i=idx[0];i<idx[1];i++){
//      mini = max(mini,abs(med-v[i]));
//  }

      
      
//    ans = max(ans,mini);}

//    sum=0;
//  ct=0;
//  for(int i=idx[1];i<n;i++){
//     sum+=v[i];
//     ct++;
//  }

// if(ct>1){
//      ll med=sum/ct;
//      // cout<<med<<" ";
//        ll mini = INT_MIN;
//       for(int i=idx[1];i<n;i++){
//      mini = max(mini,abs(med-v[i]));
//  }

      
      
//    ans = max(ans,mini);}


//  cout<<ans<<endl;
  
// ll ans1 = bs(0,idx[0]-1,v,n);
// ll ans2 = bs(idx[0],idx[1]-1,v,n);
// ll ans3 = bs(idx[1],n-1,v,n);
 
     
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
