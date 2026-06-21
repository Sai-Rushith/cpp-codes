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


vector<ll> pow10;

ll sumDigitsUpTo(ll n) { 
    if (n <= 0) return 0;
    string s = to_string(n);

    int L = s.size();
    ll ans = 0;
    for (int pos = 0; pos < L; ++pos) {
        ll factor = pow10[pos];                 
        ll higher = n/ (factor * 10);

        int current = (int)((n/ factor) % 10);
        ll lower = n % factor;

        ans += higher*45* factor;
        ans += current * (lower + 1);
        ans += current * (current - 1) / 2 * factor;

    }
    return ans;
}



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
    
    pow10.assign(20, 1);
    for (int i = 1; i < (int)pow10.size(); ++i) pow10[i] = pow10[i-1] * 10LL;


   ll t;
   cin>>t;

  while(t--){
     ll k; cin >> k;
        ll ans = 0;
        
        ll len = 1;
        ll st = 1;

         while (k > 0) {
            ll cnt = 9*st;         
           
            ll bd = cnt*len; 


            if (k >= bd) {
              
                ll r = st + cnt - 1;
                ans += sumDigitsUpTo(r)-sumDigitsUpTo(st - 1);
                k -= bd;
                st *= 10;
                ++len;

            } else {
              
                ll full = k / len;
                if (full > 0) {
                    ll r = st+full -1;
                    ans+=sumDigitsUpTo(r) -sumDigitsUpTo(st - 1);
                }
                ll rem = (k % len);
                if (rem > 0) {

                     string s =to_string(st+full);
    ll sum = 0;
    for (int i = 0; i < rem && i <s.size(); ++i) sum += s[i]-'0';
    ans+=sum;
                    
                }
                k = 0;
            }
        }

        cout << ans << '\n';
     
      
      

  }
    return 0;
}