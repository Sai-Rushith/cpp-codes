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

void solve(){

     // code
     ll n;
     cin>>n;
     iv(v,n);
     map<ll,ll>mp;
     ll p1=0;
mp[p1]++;
        f(i,n){
            p1^=v[i];
            mp[p1]++;
        }
        ll sum = n*(n+1)*(n+2)/6;

        ll sub1 =0;
        ll sub2 =0;

           for (auto &p:mp) {
            ll x = p.second;
            if (x>=2) sub1 += x*(x-1)/2;
            if (x >=3) sub2 += x *(x-1)*(x-2)/6;
        }

        ll ans = sum-sub1-sub2;
        cout<<ans;
     

}
 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     int t;
     cin>>t;

     for(int i=1;i<=t;i++){
        cout<<"Case #"<<i<<":"<<" ";
        solve();
        cout<<endl;
       
     }

}

// static void run_main() {
//     main_();
//     exit(0);
// }
// int main() {
//     size_t stsize = 1024 * 1024 * 1024; // run with a 1 GiB stack
//     char *stack, *send;
//     stack = (char *)malloc(stsize);
//     send = stack + stsize;
//     send = (char *)((uintptr_t)send / 16 * 16);
//     asm volatile(
//         "mov %0, %%rsp\n"
//         "call *%1\n"
//         :
//         : "r"(send), "r"(run_main));
//     return 0;
// }