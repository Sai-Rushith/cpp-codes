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
     
     string s;

     cin>>s;
      
      ll ctl=0,ctr=0,star=0;

      for(auto x:s){
        if(x == '*')star++;
        else if(x == '<')ctl++;
        else ctr++;
      }
ll n=s.size();
    //    if(s[0] == '>' && s[n-1] == '<' ){
    //     cout<<-1<<endl;
    //     return;
    //    }
    //    if(star == n && n>=2){
    //           cout<<-1<<endl;
    //           return;
    //    }

    //    bool chk =false,chk1=false;
 
    //    for(auto x:s){
    //      if(x == '>'){
    //         chk = true;
    //      }
    //      if(chk && x == '<'){
    //         ch1=true;
    //         break;
    //      }
    //    }

    //    if(chk1){
    //     cout<<-1<<endl;
    //     return;
    //    }
  
    if(star == 1 && n ==1){
        cout<<1<<endl;
        return;
    }

        if(star>=2){
            cout<<-1<<endl;
            return;
        }
    string re ="";
ll ans1=ctl,ans2=ctr,sty = star;
    while(ctl--){
    re+='<';
    }

    while(star--){
        re+='*';
    }

    while(ctr--){
         re+='>';
    }

    if(re == s){
        if(sty)
        cout<<max(ans1,ans2)+1<<endl;
        else cout<<max(ans1,ans2)<<endl;

    }
    else cout<<-1<<endl;
     

     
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
