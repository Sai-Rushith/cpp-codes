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





// int main() {
    

//     ios::sync_with_stdio(false);
//     cin.tie(0);
 

//   ll t;
//   cin>>t;

//   while(t--){
 
//     ll n;
//     cin>>n;

//     iv(a,n);
//     iv(b,n);
//     vll ans;

//     for(int i=0;i<n;i++){
//         ll du =0;
//         for(int j=i;j>=0;j--){
           
//           ll f =min(a[j],b[i]);
//    if(f){
//     du+=(f);
//             a[j]-=b[i];
//             if(a[j]<=0)a[j]=0;
//    }
  
            
     
           
//         }
//         ans.push_back(du);
//     }

      
//     for(auto x:ans)cout<<x<<" ";
//     cout<<endl;


//   }
      
 
    
//     return 0;


ll bs(ll l, ll h, ll k, ll sub, ll pre[])
{
    if(l<=h){
        ll m=(l+h)/2;
        
        if(pre[m]-sub<=k){
            if(m==h){
                return m;
            }else{
                if(pre[m+1]-sub<=k){
                    return bs(m+1, h, k, sub, pre);
                }else{
                    return m;
                }
            }
        }else{
            return bs(l, m-1, k, sub, pre);
        }
    }else{
        return -1;
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    ll t, n, i, j, sum;
    
    cin>>t;
    
    while(t--)
    {
        cin>>n;
        
        ll a[n], b[n], full[n], ans[n], pre[n];
        
        for(i=0; i<n; i++){
            full[i]=ans[i]=0;
        }
        
        for(i=0; i<n; i++)
        {
            cin>>a[i];
        }
        
        for(i=0; i<n; i++){
            cin>>b[i];
        }
        
        pre[0]=b[0];
        
        for(i=1; i<n; i++){
            pre[i]=pre[i-1]+b[i];
        }
        
        for(i=0; i<n; i++)
        {
            if(i>0)
            j=bs(i, n-1, a[i], pre[i-1], pre);
            else
            j=bs(i, n-1, a[i], 0, pre);
            
            if(j==-1){
                ans[i]+=a[i];
            }else{
                full[i]++;
                if(j+1<n){
                    full[j+1]--;
                    ans[j+1]=ans[j+1]+(a[i]-(pre[j]-(i>0?pre[i-1]:0)));
                }
            }
        }
        
        for(i=1; i<n; i++){
            full[i]+=full[i-1];
        }
        
        for(i=0; i<n; i++){
            ans[i]=ans[i]+full[i]*b[i];
            cout<<ans[i]<<" ";
        }
        cout<<"\n";
    }
}