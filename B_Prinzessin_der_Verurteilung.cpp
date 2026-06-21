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

//    for(int i=0;i<n;i++){
      

//    }
  
map<char,ll>mp;

for(int i=0;i<n;i++)mp[s[i]]++;
 
for(char al = 'a';al<='z';al++){
 
    if(!mp[al]){
  
        cout<<al<<endl;
        return;

    }
     
}

map<string,ll>mp1;

for(int i=1;i<n;i++){
     
    string du ;
    du.push_back(s[i-1]);
    du.push_back(s[i]);
       
    mp1[du]++;



}
 
for(char al = 'a';al<='z';al++){
  
    for(char j = 'a';j<='z';j++){
     
     string z;
     z.push_back(al);
    z.push_back(j);
     
    if(mp1[z] == 0){
        cout<<z<<endl;
        return;
    }

   
}

     
   
} 

 
 

map<string,ll>mp2;

for(int i=2;i<n;i++){
     
    string du ;
    du.push_back(s[i-2]);
    du.push_back(s[i-1]);
    du.push_back(s[i]);
       
    mp2[du]++;



}
 
for(char al = 'a';al<='z';al++){
   
    for(char j = 'a';j<='z';j++){
    
   
     
    for(char k='a';k<='z';k++){
  
     string z;
     z.push_back(al);
      z.push_back(j);
z.push_back(k);
 if(mp2[z] == 0){
        cout<<z<<endl;
        return;
    }


    }
     
   
   
}

     
   
}

     

     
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
