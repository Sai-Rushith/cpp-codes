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
 
 int n; cin >> n;
    
    vector<int>a(n);
    for(auto &i : a) cin >> i;
 
    sort(a.begin(), a.end(), greater());
 
    int mySum = 0, sumLeft = accumulate(a.begin(), a.end(), 0ll);
 
    for(int i = 0; i < a.size(); i++)
    {
        mySum += a[i];
        sumLeft -= a[i];
 
        if(mySum > sumLeft)
        {
            cout << i + 1 << "\n";
            return 0;
        }
    }
  
    return 0;
}