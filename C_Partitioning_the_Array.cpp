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

// ll builtin_popcount(ll n){
//     ll count = 0;
//     while(n){
//         n = n & (n-1);
//         count++;
//     }
//     return count;
// }

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   ll n;
   cin>>n;

   iv(v,n);

   bool one = false;
   bool even = true;
   bool odd = true;

   for(int i=0;i<n;i++){
     if(v[i] == 1)one = true;
     if(v[i]%2 == 0)odd=false;
     else even = false;
   }


   if(even){
     ll ct =1;
     for(int i = 1;i<=n/2;i++){
        if(n%i == 0)ct++;
     }
     cout<<ct<<endl;
   }
   else{
    
      
    // else{

        // if(one){
 ll ans = 0;
        // for(ll i=1;i<=n/2;i++){
        //     if(n%i == 0){
        //         vll vo;
        //         ll st = v[0];
        //         for(int d=1;d<i;d++){
        //             st = gcd(st,v[i]);
        //         }
        //         while(st<i){
        //             ll rem = v[i]%2;
        //             vo.push_back(rem);
        //             st++;   
        //         }
        //          ll s = i;
        //          bool flag1 = true;
               
        //         while(s<n){
        //               ll ct = s; 
        //               vll du;
        //                 ll ma = i;
        //                while(ct<n && ma--){
        //                    ll rem = v[i]%2;
        //             du.push_back(rem);
        //             ct++;
        //                }
        //                s = ct;
        //                if(du != vo){
        //                 flag1 = false;
        //                 break;
        //                }
        //         }

        //     //     if(flag1){
        //     //    //   cout<<i<<" ";
        //     //         ans++;
        //     //     }
        //     }
        // }

        // cout<<ans<<endl;
        // }
        // else cout<<-1<<endl;
         
        
        for(int i = 1; i <= n; i++) {
            if(n % i == 0) {
 
                ll k = n/i,g = 0;
 
                for(int j = 0; j < k; j++) {
                    int diff = 0;
                    for(int l = j; l < n; l += k) {
                        diff = gcd(diff, abs(v[j] - v[l]));
                    }
                    g = gcd(g, diff);
                }
 
                ans += (g != 1);
            }
        }

        cout<<ans<<endl;
    
         
    
   }
     
      
      

  }
    return 0;
}