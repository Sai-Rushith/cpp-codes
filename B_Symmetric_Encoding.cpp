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
   
     ll n;
     cin>>n;
     string s;
     cin>>s;
     
  
        map<char,int> freq;
        for (char c : s) freq[c]++;

  
        vector<char> uniq;
        for (auto &p : freq) uniq.push_back(p.first);
        sortall(uniq);

      
        map<char,char> mp;
        int l = 0, r = (int)uniq.size() - 1;
        while (l <= r) {
            if (l == r) {
                mp[uniq[l]] = uniq[l]; 
            } else {
                mp[uniq[l]] = uniq[r];
                mp[uniq[r]] = uniq[l];
            }
            l++; r--;
        }

        // for (auto &p : mp) cout << p.first << " " << p.second << '\n';
        // cout << '\n';

       
        for (char c : s) cout << mp[c];
        cout << '\n';
      

  }
    return 0;
}