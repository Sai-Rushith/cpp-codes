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

vector<int> rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 9;
    int S = s.size(), T = t.size();

    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;

    vector<long long> h(T + 1, 0); 
    for (int i = 0; i < T; i++)
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
    long long h_s = 0; 
    for (int i = 0; i < S; i++) 
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 

    vector<int> occurrences;
    for (int i = 0; i + S - 1 < T; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        if (cur_h == h_s * p_pow[i] % m)
            occurrences.push_back(i);
    }
    return occurrences;
}


bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; // All small primes checked; n is likely prime
}

ll funct(ll k,ll n,ll type , vll ty,vll hei,vll add){
  
    ll ans =0;
     ll du = k;

    f(i,n){
          
ll got = 0;
ll index = -1;

   for(ll j=0;j<n;j++){
    //cout<<type<<" "<<ty[i]<<endl;;
 
 if(type == ty[j] && du>=hei[j]){
   // cout<<add[i]<<endl;
    if(got<=add[j]){
        got=add[j];
        index=j;
    }

 }  
 

   }
  // cout<<index;
  if(index == -1)break;
//cout<<got<<" ";
 type=!type;
 du+=got;
 add[index] = -1;
 ans++;
//ty[index] = -1;
     



    }

return ans;
}



int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

// ll n, k;
// cin >> n >> k;
// ll one = 0, zero = 0;

// map<ll, multiset<ll>> mp, mp1;

// for (int i = 0; i < n; i++) {
//     ll x, y, z;
//     cin >> x >> y >> z;

//     if (x == 0) {
//         mp[y].insert(z); 
//         zero++;
//     } else {
//         mp1[y].insert(z);
//         one++;
//     }
// }


// ll j = k;

// ll ans =0;

// ll du =0,du1=0,i=0;
// while(true){

//     if(i%2 == 0){
 
//         if((mp.begin()+du).first <= k){
//             ans++;
//             j+=((mp.begin()+du).second.back());
//               (mp.begin()+du).second.pop_back()
//         }
//         else break;
//         du++;
    
//     }
//     else{

//  if((mp1.begin()+du1).first <= k){
//             ans++;
//             j+=(mp1.begin()+du1).second.back();
 
//             (mp1.begin()+du1).second.pop_back()

//         }
//         else break;
//  du1++;
//     }
 
 
    

//     i++;
// }


// cout<<ans<<endl;





ll n,k;
cin>>n>>k;

vll ty(n),hei(n),add(n);
 
f(i,n){
    cin>>ty[i]>>hei[i]>>add[i];
}
 
// for(auto x:ty)cout<<x<<" ";
// cout<<endl;

 ll ans1 = funct(k,n,0,ty,hei,add);
 ll ans2 = funct(k,n,1,ty,hei,add);


   // cout<<ans1<<" "<<ans2<<" ";
    cout<<max(ans1,ans2)<<endl;
    return 0;
}