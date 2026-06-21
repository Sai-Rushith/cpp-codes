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



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
     ll n;
     cin>>n;
     iv(v,n);
 
     bool flag = true;

     ll k =1;
     ll fin = n;
     while(k<=n){
        for(int i=0;i<n;i++){
            if(v[i] == fin){
                v[i]--;
                fin--;
               bool fag2 = true;
               bool fag1 =true;
               ll s=1;
               ll du=k;
            //    ll ct1 = 0;
            //    ll ct2 =0;
               while(du--){
                  if(i-s >=0 && v[i-s] != fin){

               fag1 =false;
                  }

                  if(i+s<n && v[i+s] != fin){
                    fag2 = false;
                  }
                  
                  s++;
               }

               if(!fag1 && !fag2){
                flag = false;
                break;
               }
             
            }
        }
        k++;
        if(!flag){

            break;
        }
     }
      
      if(flag)yes;
      else no;

  }
    return 0;
}