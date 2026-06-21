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
/* 

 logic:

     

*/ 



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;  

  while(t--){
   
     ll n;
 
     cin>>n;
 iv(a,n);
    ll ch=0;
    ll cnt=0;
    ll ans=-1;
    for (int i=1;i<n;i++){
        if (a[i]>=a[i-1]){
            if (ch==0){
 
            }
            else{
                cnt++;
 
            }
        }
        else{
            if (ch==1){
                cnt=-1;
                break;
            }
            else{
                cnt++;
                ch=1;
            }
        }
    }
    if (ch==1){
        if (a[0]<a[n-1]){
            cnt=-1;
        }
 
    }
    ans=cnt;
    cnt=1;
    ch=0;
     for (int i=1;i<n;i++){
        if (a[i]<=a[i-1]){
            if (ch==0){
 
            }
            else{
                cnt++;
 
            }
        }
        else{
            if (ch==1){
                cnt=-1;
                break;
            }
            else{
                cnt++;
                ch=1;
            }
        }
    }
    if (ch==1){
        if (a[0]>a[n-1]){
            cnt=-1;
        }
 
    }
    if (cnt!=-1){
        if (ans==-1){
            ans=cnt;
        }
        else{
        ans=min(ans,cnt);
    }
    }
    reverse(all(a));
    // cout << ans << endl;
    ll cnt2=1;
    ch=0;
    for (int i=1;i<n;i++){
        if (a[i]>=a[i-1]){
            if (ch==0){
 
            }
            else{
                cnt2++;
 
            }
        }
        else{
            if (ch==1){
                cnt2=-1;
                break;
            }
            else{
                cnt2++;
                ch=1;
            }
        }
    }
    if (ch==1){
        if (a[0]<a[n-1]){
            cnt2=-1;
        }
 
    }
    if (cnt2!=-1){
        if (ans==-1){
            ans=cnt2;
        }
        else{
            ans=min(ans,cnt2);
        }
    }
    cnt2=2;
    ch=0;
    for (int i=1;i<n;i++){
        if (a[i]<=a[i-1]){
            if (ch==0){
 
            }
            else{
                cnt2++;
 
            }
        }
        else{
            if (ch==1){
                cnt2=-1;
                break;
            }
            else{
                cnt2++;
                ch=1;
            }
        }
    }
    if (ch==1){
        if (a[0]>a[n-1]){
            cnt2=-1;
        }
 
    }
    if (cnt2!=-1){
        if (ans==-1){
            ans=cnt2;
        }
        else{
            ans=min(ans,cnt2);
        }
    }
    cout << ans << endl;
 

//      cin>>n;

//      ll ans =0;
//      ll ct =0;
//  iv(v,n); 
 
//   for(ll i=n-1;i>0;i--){
      
//     if(v[i] > v[i-1]){
       
//         ans+=(min(2+i,n-i+1));
//     }
    

//   }

//   ll ans2 =1;
//   reverse(all(v));


//    for(ll i=n-1;i>0;i--){
      
//     if(v[i] < v[i-1]){
       
//         ans2+=(min(2+i,n-i+1));
//     }
    

//   }

//    cout<<min(ans,ans2)<<endl;
  
  
//      vll sorted = v;
//     sortall(sorted);
//      vll reversed = sorted;
//      reverse(all(reversed));
    
//      stack<ll>st;
//      if(v == sorted){
//         cout<<0<<endl;
//      }
//      else if(v == reversed){
//         cout<<1<<endl;
//      }
//      else{
//         deque<ll> d,sorte,rever;
//         f(i,n){
//             d.push_back(v[i]);
//         }
//         // for(auto x:d)cout<<x<<" ";
//         // cout<<endl;
//          sorte.assign(sorted.begin(), sorted.end());
//          rever.assign(reversed.begin(),reversed.end());
//    for(int i=0;i<n;i++){
//         ll last = d.back();
//         d.pop_back();
//         d.push_front(last);
//         ct++;

//         if(d == sorte){
//             ans = ct;
//             break;
//         }
//         if(d == rever){
//             ct++;
//             ans = ct;
//             break;
//         }
        
//      }
 
     

//    d.clear();
//    sorte.clear();
//    rever.clear();


//         f(i,n){
//             d.push_back(v[n-i-1]);
            
//         }
//         // for(auto x: d)cout<<x<<" ";
//         // cout<<endl;

//          sorte.assign(sorted.begin(), sorted.end());
//          rever.assign(reversed.begin(),reversed.end());

//          ct=1;


//         for(int i=0;i<n;i++){   
//         ll last = d.back();
//         d.pop_back();
//         d.push_front(last);
//         ct++;

//         if(d == sorte){
//             ans = min(ans,ct);
//             break;
//         }
//         if(d == rever){
//             ct++;
//             ans = min(ans,ct);
//             break;
//         }
        
//      }
 
    
 

 
 

    //  cout<<ans<<endl;
     
  
      

  }
    return 0;
}