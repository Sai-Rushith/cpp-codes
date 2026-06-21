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

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}
        
int logCeil2(double x) {
    return static_cast<int>(ceil(log2(x)));
}



ll gethash(string s) {
    ll hash = 0;
    for (char c : s) {
        hash = (hash * 31 + (c - 'a' + 1)) % mod;
    }
    return hash;
}




bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; // All small primes checked; n is likely prime
}





int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
 
    ll n;
    cin>>n;

    iv(a,n);
    iv(b,n);

    ll m1=0,m2=0;
    ll ones=0,minone=0;

    f(i,n){
        if(a[i] == 1 && b[i] == 1){
            //nothinh
            ones++;
        }
        else if(a[i] == -1 && b[i] == -1){
            //nothing;
            minone++;
        }
        else{
            if(a[i]>b[i])m1+=a[i];
            else m2+=b[i];
        }
    }

   // cout<<m1<<" "<<m2<<" "<<ones<<" "<<minone<<endl;

    if(minone){
        if(m1<m2){
            ll takes = m2-m1;
            if(takes<minone){
                minone-=takes;
                m2-=takes;
                ll remi = minone;
                if(remi%2 !=0){
                    ll rem =remi/2;
                    m1-=rem;
                    m2-=rem;
                    m1--;
                }
                else{
                      ll rem =remi/2;
                    m1-=rem;
                    m2-=rem;
                   
                }
            }
            else{
                m2-=minone;
            }
        }
        else{
              ll takes = m1-m2;
            if(takes<minone){
                minone-=takes;
                m1-=takes;
                ll remi = minone;
                if(remi%2 !=0){
                    ll rem =remi/2;
                    m2-=rem;
                    m1-=rem;
                    m2--;
                }
                else{
                      ll rem =remi/2;
                    m1-=rem;
                    m2-=rem;
                   
                }
            }
            else{
                m1-=minone;
            }
              
             
        }
    }

    if(ones){ 
         
          if(m1<m2){
             ll add = abs(m2-m1);

             if(add<=ones){
                    ones-=add;
                 m1+=add;
                 ll rem = ones;
                 if(rem%2 == 0){
                    ll re = rem/2;
                    m1+=re;
                    m2+=re;
                 }
                 else{
                      ll re = rem/2;
                    m1+=re;
                    m2+=re;
                    m1++;
                 }

             }
             else{
                m1+=ones;
             }
              

          }
          else{


     ll add = m1-m2;
     //cout<<add<<" ";
//cout<<m2<<" ";
             if(add<=ones){
                    ones-=add;
                   m2+=add;
                  //  cout<<m2<<" ";
                 ll rem = ones;
                 if(rem%2 == 0){
                    ll re = rem/2;
                    m1+=re;
                    m2+=re;
                 }
                 else{
                      ll re = rem/2;
                    m1+=re;
                    m2+=re;
                    m2++;
                 }

             }
             else{
                m2+=ones;
             }
              


          }

         
    }

    cout<<min(m1,m2)<<endl;


      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}