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
     
     ll n,k,q;
     cin>>n>>k>>q;

  

    vll v(n + 1);

    vll idx(n + 1 ,  0);

    vector<bool> flag(n +1,0);
  
     while(q--){
        int c, l, r;
        cin >> c >> l >> r;
        if(c == 1){
           for(int i=l;i<=r;i++)idx[i] = k;
        }
        else{
            for(int i=l;i<=r;i++)flag[i] = true;
        }
    }

  for(int i=1;i<=n;i++) {
        if(idx[i] == k){
            if(flag[i]){
                v[i] = k + 1;
            }
            else{
                v[i] = k;
            }
        }
        else{
            v[i] =(i-1)%k;
        }
    }

 for(int i=1;i<=n;i++){
      cout << v[i] << " ";
   }
   
   cout << endl;   


//     for(int i=0;i<q;i++){
//          if(c[i] == 1){
//         segc1.emplace_back(l[i],r[i]);
//         for(int j=l[i];j<=r[i];j++)idxc1[j]=true;
//        }    
//        else{
//         segc2.emplace_back(l[i],r[i]);
//           for(int j=l[i];j<=r[i];j++)idxc2[j]=true;
//        }
//     }


 


//     for(auto x:segc2){
//   ll l=x.first;
//         ll r=x.second; 
 
//         vector<bool>pre(k,0);
//         for(int i=l;i<=r;i++){
//             if(ans[i]>=0 && ans[i]<k)pre[ans[i]]=1;
//         }
//         vll miss;

//         for(int i=0;i<k;i++){
//           if(!pre[i])miss.push_back(i);
//         }
//         vll pos;

//         for(int i=l;i<=r;i++){
//             if(!idxc1[i] && ans[i]>=k)pos.push_back(i);
//         }
//     if (pos.size() < miss.size()) {
//            for (int j = l; j <= r && pos.size() < miss.size(); j++) {
//                 if (ans[j] >= k) pos.push_back(j);
//             }
//         }

       
//         if (pos.size() < miss.size()) {
//             vector<char> used(n, 0);
//             for (int p : pos) used[p] = 1;
//             for (int j = l; j <= r && pos.size() < miss.size();j++) {
//                 if (!used[j]) {
//                     pos.push_back(j);
//                     used[j] = 1;
//                 }
//             }
//         }

      
//         if (pos.size() < miss.size()) {
//             continue;
//         }

//         for(int i=0;i<miss.size();i++){
//             ans[pos[i]] = miss[i];
//         }
         

//     }

 
    
//     for(auto x:segc2){
//         ll l=x.first;
//         ll r=x.second;
//         for(int i=l;i<=r;i++){
//             if(ans[i] == k)
//             ans[i] = k+1;
//         }
//     }



//     for(auto x:segc1){

//          ll l=x.first;
//          ll r=x.second;
         
//          bool flag=false;

//          for(int i=l;i<=r;i++){
//             if(ans[i] == k){
//                 flag=true;
//                 break;
//             }
//          }

//          if(!flag){

//             ll ind=-1;
//             for(int i=l;i<=r;i++){
//                 if(!idxc2[i]){
//                     ind = i;
//                     break;
//                 }
//             }
 
//              if (ind ==-1) {
//                    ind = l;
//                 }
//       ans[ind]=k;


//          }
        

//     }


//     for(int i=0;i<n;i++){
//         if(ans[i]>k){
//             if(idxc2[i]){
//                 ans[i]=k+1;
//             }
//             else ans[i]=k;
//         }
//     }


     

     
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
