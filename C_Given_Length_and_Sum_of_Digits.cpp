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
/* 

 logic:

     

*/ 



 


int main() {
    
    
    ios::sync_with_stdio(false);
    cin.tie(0);
 
 ll m,n,x;

   cin>>m>>n;
  
  
 
	if (n == 0 and m == 1) {
		cout << "0 0";
	}
	else if (n == 0 or n > 9 * m) {
		cout << "-1 -1";
	} else {
		int a = n, b = n;
		string mn, mx;
		mn.push_back(max(1ll, n - 9 * (m - 1)) + '0');
		a-=max(1LL,n-9*(m - 1));
		for (int i=m-2;i>= 0;i--)x=max(0,a-9*i),a-=x,mn.push_back('0' + x);
 
		for (int i = 0; i < m; i++) x = min(9,b),b-=x,mx.push_back(x + '0');
 
		cout << mn << ' ' << mx;
	}
     
    return 0;
}