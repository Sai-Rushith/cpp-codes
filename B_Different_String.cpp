// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
    string s;
    cin>>s;

    map<char,int>mp;
int n = s.size();
    for(int i=0;i<n;i++){
        mp[s[i]]++;
    }
 
    if(mp.size() == 1)no;
    else{
        reverse(s.begin(),s.end());
        cout<<"YES"<<endl;
        cout<<s<<endl;

    }

     
      
      

  }
    return 0;
}