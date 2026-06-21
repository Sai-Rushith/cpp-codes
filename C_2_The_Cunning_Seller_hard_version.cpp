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



const ll INF_LL = (ll)9e18;
const int maxp = 40;

vector<ll> build_p3() {
    vector<ll> p3(maxp, 0);
    p3[0] = 1;
    for (int i = 1; i < maxp; ++i) {
        if (p3[i-1] > INF_LL / 3) p3[i] = INF_LL;
        else p3[i] = p3[i-1] * 3LL;
    }
    return p3;
}

ll cost_of(int i, const vector<ll>& p3) {
    if (i == 0) return 3LL;
 
    ll a = (i + 1 < (int)p3.size()) ? p3[i+1] : INF_LL;
    ll b = (i - 1 >= 0) ? p3[i-1] : 0;
   
    return a + (ll)i * b;
}


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
 vector<ll> p3 = build_p3();    
   ll t;
   cin>>t;

  while(t--){
   
   ll n,k;
   cin>>n>>k;
    
    vll d(maxp, 0);
    ll tmp = n;
    ll idx = 0;
    while (tmp > 0 && idx < maxp) {
        d[idx++] = tmp % 3;
        tmp /= 3;
    }


    
    ll sum = 0;
    for (int i = 0; i < maxp; ++i) sum += d[i];

    if (k < sum){
        cout<<-1<<endl;
        continue;
    }     
    if (k >= n) {
        cout<<3LL*n<<endl;
        continue;
    }     

    
    ll tar = min(n, k);
    if ((tar & 1) != (n & 1)) --tar;
    if (tar < sum) {
        cout<<-1<<endl;
        continue;
    } 


    
    ll splits = (tar - sum) / 2; 

   
    ll cost = 0;
    for (int i = 0; i < maxp; ++i) {
        if (d[i] == 0) continue;
        ll c = cost_of(i, p3);
        cost += d[i] * c;
    }


     for (int i = maxp - 1; i >= 1 && splits > 0; --i) {
        if (d[i] == 0) continue;
        ll take = min(d[i], splits);
        d[i] -= take;
        d[i-1] += 3 * take;
       
        cost -= take * p3[i-1];
        
        splits -= take;
    }

    if (splits > 0) cout<<-1<<endl; 
    else cout<<cost<<endl;

        
  }
    return 0;
}