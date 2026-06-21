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
  iv(v,n);
if(n == 1){
    cout<<v[0]<<endl;
    continue;
}


    vi pos(n, 0);
    vi neg(n, 0);
    ll possum = 0;
    ll negsum = 0;
    for (ll i = 0; i < n; i++)
    {
        if (v[i] > 0)
        {
            possum += v[i];
        }
        else
        {
            negsum -= v[i];
        }
        pos[i] = possum;
        neg[i] = negsum;
    }
    ll ans = max(possum, negsum);
    for (ll i = 0; i < n; i++)
    {
        ans = max(ans, pos[i] + negsum - neg[i]);
    }
    cout << ans << endl;


//    ll coins = 0;
//  vll index;
// ll p1 =0,p2=0;
// ll du =0;
  
// index.push_back(0);
// while(p1<n && p2<n){ 
     
//     if(v[p2] <0){

//     while( p2<n &&v[p2]<0 ){
//          p2++;
//     }
//      if(p2!=0 && p2!=(n))
//     index.push_back(p2-1);
//     p1 = p2;
   
//     }
//     else{
//         if(p2!=0 && p2!=(n-1))
//  index.push_back(p2);
//          while( p2<n &&v[p2]>0 )p2++;
//          p1=p2;

//     }

     

// }




// index.push_back(n-1);
 

//      ll m= index.size();
// vll possum(n),negsum(n);
 
// ll p=0,nee=0;

// for(int i=0;i<n;i++){ 
//        possum[i] = p;
   
//      if(v[i]>0){
//         p+=v[i];
//      }
   
   
// }

// for(int i=n-1;i>=0;i--){
//        negsum[i] = nee;
//       if(v[i]<0){
//         ll f = (-1)*v[i];
//         nee+=f;
//      }
  
// }

// cout<<m<<" ";
// for(auto x: index)cout<<x<<" ";

//      for(int i=1;i<m;i+=2){ 
//          ll k = index[i-1];
//           ll j = index[i];
//           ll temp =0;
//         for(int d = k;d<=j;d++){
//    if(v[d]<0){
//                ll j = (-1)*v[d];
//                temp+=j;
//         }
//         else
//         temp+=v[d];
//         }
 
//         temp+=(possum[k]);
//         temp+=negsum[j];
//        // cout<<negsum[k]<<" ";
//         coins = max(coins,temp);

        
        

//      }

//      ll in1 = index[m-2];
// ll sum=0;
//      for(int i = in1;i<n;i++){
//         if(v[i]<0){
//                ll j = (-1)*v[i];
//                sum+=j;
//         }
//         else
//         sum+=v[i];
//      }

//      coins = max(coins,sum);

//    cout<<coins<<endl;
      


  }
      
   
 
    
    return 0;
}