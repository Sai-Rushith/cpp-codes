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


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}


void func(ll x,ll&maxi,ll&mini,ll n,ll m){
      

      if(x == 0){
        mini = 0;
        maxi =0;
        return;
      }
        if(n == 0 && m == 0){
            mini = min(mini,x);
            maxi = max(maxi,x);
            return;
        }
      if(x%2 == 0){
           if(n>0){
            func(x/2,maxi,mini,n-1,m);
           }
           if(m>0){
            func(x/2 ,maxi,mini,n,m-1);
           }
      }
      else{
        
        if(n>0){
            func(x/2,maxi,mini,n-1,m);
        }
        if(m>0){
            func((x/2)+1,maxi,mini,n,m-1);
        }
          
         
      }

      
}


void solve(){

     // code

     ll x,n,m;
     cin>>x>>n>>m;
  ll st = n;
  ll st1=m;
     
     ll maxi = 0;
   
    
     ll du=x;

     while(du>1 && (n+m)>1){
   
        if(du%2 == 0){
            if(n>0){
                du = (du>>1);
                n--;
            }else if(m>0){
               
                     du = (du>>1);
                m--;
                
            }
            else break;
        }
        else{
             
             if(n>0){
                  du = (du>>1);
                n--;
             } 
             else if(m>0){
               
                    du = (du>>1);
                    du++;
                m--;
             }
             else break;
             

        }


     }
       if(du == 0){
        maxi=0;
     }
     else{
 if (n > 0)
    {
        du /= 2;
    }
    else if (m > 0)
    {
 
        du = (du + 1) / 2;
    }
    maxi = du;

     }
 
     du=x;
n=st;
m=st1;
     
     while(du>1 && (n+m)>1){
   
        if(du%2 == 0){
            
             if(m>0){
                    m--;
                du/= 2;
                }
            else if(n>0){
              
                n--;
                du /= 2;
            
             
               
            }
            else break;
        }
        else{
             
             if(m>0){
                  du= (du + 1) / 2;
                m--;
                  
             } 
             else if(n>0){
               du/= 2;
                n--;
                
             }
             else break;
             

        }


     }
   
     if (n > 0)
    {
        du /= 2;
    }
    else if (m > 0)
    {
        du = (du+ 1) / 2;
    }

    ll mini =du;

     cout<<mini<<" "<<maxi<<endl;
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
