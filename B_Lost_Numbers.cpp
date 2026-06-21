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
    

     vll num = {4,8,15,16,23,42};
     vll a(4);
     for(int i=1;i<=4;i++){
        cout<<"?"<<" "<<i<<" "<<i+1<<endl;
        cin>>a[i-1];
     }

     do{
        bool flag = true;
        for(int i=0;i<4;i++)flag = flag&(num[i]*num[i+1] == a[i]);
        if(flag)break;

     }
     while(next_permutation(num.begin(),num.end()));

     cout<<"! ";
     for(auto x:num)cout<<x<<" ";

     cout<<endl;
       


     
    return 0;
}