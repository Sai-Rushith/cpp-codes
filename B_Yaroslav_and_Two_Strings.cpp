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
        
const ll MOD = 1e9 + 7;
const ll INF = numeric_limits<ll>::max() / 4;

long long mod(long long x)
{
    return ((x % MOD + MOD) % MOD);
}
long long add(long long a, long long b)
{
    return mod(mod(a) + mod(b));
}
long long mul(long long a, long long b)
{
    return mod(mod(a) * mod(b));
}

    ll n;
    string s,t;
     
    ll dp[100002][2][2];

    ll ans(ll index,bool one,bool two){
 
        if(index == n){
            if(one & two)return 1;
            else return 0;
        }

        if(dp[index][one][two] != -1)return dp[index][one][two];
         
          

             if(s[index] != '?' && t[index] != '?'){
 
                if(s[index]>t[index])dp[index][one][two] = ans(index+1,true,two);
           else if(s[index]<t[index])dp[index][one][two] = ans(index+1,one,true);
             else dp[index][one][two] = ans(index+1,one,two);
                

             }
             else{

        dp[index][one][two] = 0;
                     if(s[index] == '?' && t[index] == '?'){
 dp[index][one][two] = add(dp[index][one][two], mul(10, ans(index + 1, one, two)));
            dp[index][one][two] = add(dp[index][one][two], mul(45, ans(index + 1, true, two)));
            dp[index][one][two] = add(dp[index][one][two], mul(45, ans(index + 1, one, true))); 


        }
        else if (s[index] == '?')
        {
          
            int v = 9 - (t[index] - '0');
            dp[index][one][two] = add(dp[index][one][two], mul(v, ans(index + 1, true, two)));
            v = (t[index] - '0');
            dp[index][one][two] = add(dp[index][one][two], mul(v, ans(index + 1, one, true)));
            dp[index][one][two] = add(dp[index][one][two], mul(1, ans(index + 1, one, two)));
        }
        else if (t[index] == '?')
        {
            int v = (s[index] - '0');
            dp[index][one][two] = add(dp[index][one][two], mul(v, ans(index + 1, true, two)));
            v = 9 - (s[index] - '0');
            dp[index][one][two] = add(dp[index][one][two], mul(v, ans(index + 1, one, true)));
            dp[index][one][two] = add(dp[index][one][two], mul(1, ans(index + 1, one, two)));
        }

    }
         
 return dp[index][one][two];  
   


    } 
 
    /*
    
    

    */

void solve(){

     // code
 

    cin>>n;

    cin>>s>>t;
  for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                dp[i][j][k] = -1;
            }
        }
    }
    cout<<ans(0,false,false)<<endl;

     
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
    // cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
