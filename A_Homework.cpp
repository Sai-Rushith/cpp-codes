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


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
       ll n,m;
        string a,b,c;
        cin >> n >> a >> m >> b >> c;
        
        deque<char> dq;
        for (char c : a) dq.push_back(c);
        for (int i = 0; i < m; ++i) {
            if (c[i] == 'V') dq.push_front(b[i]);

            else dq.push_back(b[i]);             
        }

        for (char ch : dq) cout << ch;
        cout << endl;
      
      

  }
    return 0;
}