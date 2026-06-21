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
     
    ll n;
    cin>>n;

    vll l(n),r(n);

    f(i,n)cin>>l[i]>>r[i];
     
    ll m;
    cin>>m;
    vll p(m);
    set<ll>pset;

    f(i,m)cin>>p[i];
    for(auto x:p)pset.insert(x);
     ll du = 0;
     vll ct_each(n);
        while(du< n){
             ll ct =0;
            for(int i=0;i<m;i++){
                if(l[du]<= p[i] && p[i] <= r[du]){
                     ct++;
                }
           if(p[i]>r[du])break;
            }
             ct_each[du] = ct;  
                du++;
                 

        }


        for(auto x: ct_each){
            if(x>2){
                cout<<"impossible"<<endl;
                return 0;
            }
        }
    vll ans;
        for(int i=0;i<n;i++){
            if(ct_each[i] == 2){
              
            }
            else if(ct_each[i] == 1){
                   if(r[i] == l[i+1]){
                      if(ct_each[i+1] == 2){
                        if(!pset.count(r[i]-1))ans.push_back(r[i]-1);
                        else ans.push_back(l[i]+1);
                      }
                      else if(ct_each[i+1] == 1){
                         if(pset.count(r[i])){
                                 if(!pset.count(r[i]-1))ans.push_back(r[i]-1);
                        else ans.push_back(l[i]+1);
                         } 
                         else{
                            ans.push_back(r[i]);
                            ct_each[i+1]++;
                         }
                      }
                      else if(ct_each[i+1] == 0){
                         ans.push_back(r[i]);
                         ct_each[i+1]++;
                      }
                   }
                   else{
                        if(!pset.count(r[i]-1))ans.push_back(r[i]-1);
                        else ans.push_back(l[i]+1);
                   }

                   ct_each[i]++;
            }
            else if(ct_each[i] == 0){
                if(r[i] == l[i+1]){
                      if(ct_each[i+1] == 2){
                          ans.push_back(r[i]-1);
                     ans.push_back(l[i]+1);
                      }
                      else if(ct_each[i+1] == 1){
                          ans.push_back(r[i]);
                     ans.push_back(l[i]+1);
                     ct_each[i+1]++;
                      }
                      else if(ct_each[i+1] == 0){
                         ans.push_back(r[i]);
                         ct_each[i+1]++;
                         ans.push_back(l[i]+1);
                      }
                       ct_each[i] =2;
                   }
                   else{
                     ans.push_back(r[i]-1);
                     ans.push_back(l[i]+1);
                     ct_each[i] =2;
                   }
            }   
     }

 
     cout<<ans.size()<<endl;
     
     for(auto x: ans)cout<<x<<" ";
     cout<<endl;



    

       

    return 0;
}