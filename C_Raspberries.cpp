#include<bits/stdc++.h>
using namespace std;
#define nl '\n'
#define ui unsigned int
#define us unsigned short
#define ull unsigned long long
#define ll long long
#define ld long double
#define vll vector<ll>
#define vi vector<int>
#define vvi vector<vector<int> >
#define vii vector<pair<int, int> >
#define pii pair<int, int>
int main(){
int t = 1;
cin >> t;
while (t--){
        int n,k;
        cin>>n>>k;
        vi a(n);
        int mini=INT_MAX;
        for (int i = 0; i < n; i++)
        {
            cin>>a[i];
        }


        if(k==4){
        int cnt=0;
        int t;
        for (int i = 0; i < n; i++)
        {
            int x=k-(a[i]%k);
            if(x==k)x=0;
            mini=min(mini,x);
        }
        for (int i = 0; i < n; i++)
        {
            int x=a[i];
            if(x%2==0)cnt++;
        }
        if(cnt>=2)t=0;
        else t=(2-cnt);
        cout<<min(t,mini)<<nl;
        }
        else {
        for (int i = 0; i < n; i++)
        {
            int x=k-(a[i]%k);
            if(x==k)x=0;
            mini=min(mini,x);
        }
        cout<<mini<<nl;
        }
 
 }
} 