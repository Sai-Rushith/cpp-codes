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
    
    ll n;
    cin>>n;

    if(n == 1 || n==3)cout<<-1<<endl;
    else if(n == 2)cout<<66<<endl;
    else if(n == 4)cout<<3366<<endl;
    else if(n%2 == 0){
   
        ll s3 = n - 2;
        while(s3--)cout<<3;
        cout<<66<<endl;

    }
    else{
        ll s3 = n-4;
        while(s3--)cout<<3;

        cout<<6366<<endl;

    }
     
      
      

  }
    return 0;
}