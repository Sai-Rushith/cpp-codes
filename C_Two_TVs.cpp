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
 


                
           
      ll n;
      cin>>n;
      vector<pair<ll,ll>> v(n);
      f(i,n){
          cin>>v[i].first>>v[i].second;
      }
      sortall(v);
        bool flag = true;
      ll tv1=v[0].second,tv2=v[1].second;
      for(int i=2;i<n;i++){
        
       if(tv1<tv2){
           if(v[i].first >tv1){
            tv1 = v[i].second;
           }
           else{
            flag = false;
            break;
           }
       }
       else{
        if(v[i].first > tv2){
            tv2 = v[i].second;
        }
        else{
            flag = false;
            break;
        }
        
       }
       
      }
        if(flag){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
  
  
    return 0;
}