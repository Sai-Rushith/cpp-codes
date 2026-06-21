// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(ll i=0;i<n;i++)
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

// bool ok(ll mid, vector<vector<ll>> v,ll caves){
     
//       ll ans= mid;

      
//          for (auto &cave : v) {
//         for (auto x : cave){
//  if(x<ans)ans++;
//            else return 0;
//         }
          
      
//     }
     
//     return true;
      
     
// }



int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){


 ll caves;
 cin>>caves;
 
 ll du =caves;
  
vll maxnumrow;


  vector<pair<int,int>> cave;

    for (ll i = 0; i < du; ++i) {
        ll number;
        cin >> number; 
       // ll ma = INT_MIN;
      vll v(number);
        for (ll j = 0; j < number; j++) {
            cin >> v[j];
        }

        f(i,number)v[i]-=i;

         ll me = INT_MIN;

           f(i,number)me=max(me,v[i]);
        maxnumrow.push_back(me);
        cave.push_back({me,number});
    }
 
    sortall(cave);

//    sort(v.begin(), v.end(), [](const vector<ll>& a, const vector<ll>& b) {
//         if (a.size() != b.size())
//             return a.size() < b.size(); 
//             return a[0] < b[0];         
//     });
 
 ll mi = *min_element(maxnumrow.begin(),maxnumrow.end());
  ll ma = *max_element(maxnumrow.begin(),maxnumrow.end());

    ll s =mi,e = ma+1;

    ll ans =0;

    while(s<=e){
        int mid = (s+e)/2;
            int currPower = mid;
            bool can = true;
            for(auto node : cave){
                if(currPower <= node.first){
                    can = false;
                    break;
                }
                currPower += node.second;
            }
            if(can){
                ans = mid;
                e = mid-1;
            }else s = mid+1;
    }


    cout<<ans<<endl;

      


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}