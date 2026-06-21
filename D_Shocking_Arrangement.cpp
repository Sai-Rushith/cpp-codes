// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll>>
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
 
  iv(v,n); 
  if(n <2){
     
    cout<<"No"<<endl;
    return;

     
  }
  
   ll maxi = *max_element(all(v));

   ll mini = *min_element(all(v));

   ll cond = maxi-mini;
   
    vll cont;
 
    vll posi,neg,zero;

    f(i,n){
        if(v[i]>0)posi.push_back(v[i]);
        else if(v[i]<0)neg.push_back(v[i]);
        else zero.push_back(v[i]);
    }

    vll finalans;
     
    for(auto x:zero)finalans.push_back(x);
     
    sortall(posi);
    sortall(neg);

    reverse(posi.begin(),posi.end());
      reverse(neg.begin(),neg.end());
      
    ll posn = posi.size();
    ll negn = neg.size();
     ll i=1,j=0;
     bool flag=true;
     ll sum=0;
     if(posn>=1){
 sum = posi[0];
     if(sum>=cond){
        //cout<<"hu";
        cout<<"No"<<endl;
        return;
     }

     }
     
     finalans.push_back(sum);
     while(i<posn && j<negn){ 
       //   cout<<sum<<" ";
        if(sum+posi[i] < cond){
 
            finalans.push_back(posi[i]);
                 sum+=posi[i];
            i++;
        
        }
        else{
            finalans.push_back(neg[j]);
               sum =sum+neg[j];
            j++;
     
        }
         
        // if(flag){
        //     finalans.push_back(posi[i]);
        //     i++;
        //     flag=false;
        // }
        // else{
        //       finalans.push_back(neg[j]);
        //     j++;
        //     flag=true;
        // }
           

         
     }
//cout<<endl;

     while(j<negn){
           finalans.push_back(neg[j]);
            j++;
     }
     while(i<posn){
         finalans.push_back(posi[i]);
            i++;
     }


 
    vll pref(n);
    pref[0]=finalans[0];
  for(int i=1;i<n;i++){
     pref[i] = max(finalans[i],pref[i-1]+finalans[i]);
  }

  bool chk =true;

  ll got =  *max_element(all(pref));

  if(got>=cond)chk=false;
//   cout<<got<<" ";
//    for(auto x:finalans)cout<<x<<" ";
//     cout<<endl;
  if(chk){
    cout<<"Yes"<<endl;
     for(auto x:finalans)cout<<x<<" ";
    cout<<endl;
  }
  else cout<<"No"<<endl;
 
     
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
