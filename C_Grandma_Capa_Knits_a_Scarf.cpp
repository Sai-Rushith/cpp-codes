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



void solve(){

     // code 
     ll n;
     cin>>n;
     string s;
     cin>>s;

 
     vll store(26,0); 

       
     for(int i=0;i<26;i++){ 
   
        char alp = 97+i;
  
        ll s1=0,s2=n-1;
    ll ct=0;
    bool flag = true;
         while(s1<s2){
              
            if(s[s1] == s[s2]){
                s1++;
                s2--;
            }
            else if(s[s1] == alp){
                s1++;
                ct++;
            }
            else if(s[s2] == alp){
                s2--;
                ct++;
            }
            else{
                 flag=false;
                break;}

        }
      
        if(!flag)ct=-1;
         // cout<<alp<<" "<<ct<<endl;
 
        store[i] = ct;
    

          

     }
     
      
     ll ans=INT_MAX; 

     for(int i=0;i<26;i++){
        if(store[i] != -1){
            ans=min(ans,store[i]);
        }
     }
 
     if(ans == INT_MAX)cout<<-1;
     else cout<<ans;
    
cout<<endl;
    


     

     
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
