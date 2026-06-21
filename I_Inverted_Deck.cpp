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



int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
 ll n;
 cin>>n;
   iv(v,n);

   vll a = v;
   sortall(a);

    ll l = 0;
    while (l < n && a[l] == v[l]) ++l;
    if (l == n) { 
        cout <<1<<" "<< 1<<" " <<endl;
        return 0;
    }

    ll r = n-1;
     while (r >= 0 && a[r] == v[r]) --r;
       reverse(v.begin() + l, v.begin() + r + 1);
  
       if (a == v) cout << (l + 1) << ' ' << (r + 1) << '\n';
    else cout << "impossible"<<endl;
    return 0;
}