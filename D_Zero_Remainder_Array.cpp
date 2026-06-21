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
    
    ll n,k;
    cin>>n>>k;
    iv(v,n);
    
    set<int>s;
  bool flag = true;

  f(i,n){
    if(v[i]%k != 0){
        flag = false;
        break;
    }
  }

  if(flag){
    cout<<0<<endl;
  }
  else{
      
    vll req;
    bool once = true;
    map<ll,ll>mp;

    f(i,n){
         
        ll m = v[i]%k;
    
        m = k-m;

        if(m != k){
             if(s.count(m)){     
            // while(s.count(m)){
            //     m+=k;
            // }
            m = m + (k*(mp[m]++));
            req.push_back(m);
            s.insert(m);
        }
        else{
            req.push_back(m);
            s.insert(m);
            mp[m]++;
            
        }  
        }
       
 

         
      




    }

    sortall(req);
    
   // cout<<req.back()+1<<endl;
   
    cout<<req.back()+1<<endl;
     
     
     
  }
    





  }
    return 0;
}