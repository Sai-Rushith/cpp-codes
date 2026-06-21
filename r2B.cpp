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
     
     ll peo,gif;
     cin>>peo>>gif;

     iv(v,peo); 
      iv(togif,gif);
     sort(v.rbegin(),v.rend());
 
     ll groups=1;
     map<ll,ll>mp;

     for(int i=0;i<peo;i++){
           
      mp[v[i]]++;
     }
     groups =mp.size();

   //  cout<<groups;
    sortall(togif);
    // ll mini = *min_element(all(togif));
    // ll maxi = *max_element(all(togif));

     ll maxidx = gif-1;
     ll minidx = 0;
     vector<pair<ll,ll>>gps;
      
     for(auto x:mp){
        gps.emplace_back(x.first,x.second);
     }

     sort(gps.rbegin(),gps.rend());
       
     ll si =gps.size();
      
        vll prefix(si+1,0);

        for(int i=1;i<=si;i++){
 
            prefix[i] = prefix[i-1] + gps[i-1].second;
        }

        vll weig(si+1,0); 
         
        for(int i=1;i<=si;i++){ 
            weig[i] = weig[i-1] + gps[i-1].second*(i-1);
        }

        vll prefb(gif+1,0);

          for(int i=1;i<=gif;i++) {
            prefb[i] =prefb[i-1] +togif[i-1];
        
        }
 
           //   for(auto x:gps){
    //     cout<<x.first<<" "<<x.second<<endl;
    //   }


//     for(auto x:gps){
          
//         ll score = x.first;
//         ll people = x.second;

  
//         ll minigifs = togif[minidx];
// //i want to divide it how to doooooooooooo think rushith
         
//     }


         ll ans=0;

         for(int i=1;i<=si;i++){ 
             
             if(i>gif)break;

             ll r =prefix[i];
             ll sumct =prefix[i];

             ll sumindex =weig[i];
             ll req = i*sumct - sumindex;

               ll cntle = upper_bound(togif.begin(),togif.end(),r) - togif.begin();
        ll sumle = prefb[cntle];
        ll sumgt=(gif-cntle)*r;
       
        ll got = sumle+sumgt;
   
        if(got>=req){
            ans = max(ans,r);
        }
           

             
         }

         cout<<ans;

      
 


     

     
}




 
int main() {
    // implement your solution here 
 
     freopen("input.txt", "r", stdin);
     freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
         cout<<"Case #"<<i<<":"<<" ";
        solve();
         cout<<endl;
       
     }

}
