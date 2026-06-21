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
#define pb push_back
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
  
    string s;
    cin>>s;
bool flag = true;
     ll n = s.size();
 
     for(int i=0;i<n-1;i++){
        if(s[i] == s[i+1]){
            flag = false;
            break;
        }
     }
    
     if(flag){
        cout<<s<<endl;
     }
     else{
        unordered_set<char>st;

        f(i,n)st.insert(s[i]);
          
        //caaab
        //c aaa b
        //1  3  1

        ll du = 1;
        vll store;

        for(int i=0;i<n-1;i++){
  
            if(s[i] == s[i+1]){
              du++;
            }
            else{
               
                store.pb(du);
                du=1;
            }

        }
 
        if(s[n-1] != s[n-2]){
            store.pb(1);
        }
        else{
           store.pb(du);
        }

    
    for (int i = 1; i < n; ++i) {
        if (s[i] == s[i-1]) {
          
         
            for (char c = 'a'; c <= 'c'; ++c) { 
                if (c != s[i-1] && (i+1 >= n || c != s[i+1])) {
                    s[i] = c;
                    break;
                }
            }
        }
    }

    cout<<s<<endl;
 


     }

   


    return 0;
}