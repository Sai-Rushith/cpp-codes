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
bool ok(vll &v,ll lad){

    ll n = v.size();

 ll i =0;


  while(i<n) {
    
        ll mini = v[i];
        int j = i;
        while (j+1<n && llabs(v[j]-v[j+1]) <=lad) {
            j++;
            if (v[j] < mini) mini= v[j];
        }
       
        if (mini>lad) return false;
        i=j+1;
    }
 


    return true;
}

void solve(){

     // code
      
     int n;
     cin>>n;
     iv(v,n);
if(n == 1){
    cout<<v[0];
    return;
}
 
 
vll lad(2*n);
 f(i,n)lad[i] = v[i];
        for (int i =0;i+1<n;i++) lad.push_back(llabs(v[i]-v[i+1]));

       sortall(lad);
        lad.erase(unique(all(lad)), lad.end());


        // for(auto x: lad){
        //     cout<<x<<" ";
        // }

        ll s = 0,e = lad.size()-1;
        ll ans =e;

        while(s<=e){
            ll mid = s + (e - s)/2;
 
            if(ok(v,lad[mid])){
                ans = mid;
                e = mid -1;
            }
            else{
                s = mid +1;
            }
           
        }

        cout<<lad[ans];

   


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