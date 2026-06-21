#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

    ll mn=INT_MAX;
    int n;
    cin>>n;
    vector<ll>a(n);
   for(int i=0;i<n;i++)
       cin>>a[i];
    for (int i=0;i<n;i++){
     mn=min(mn,abs(a[i]-0));
    }
    cout << mn << endl;
  
    return 0;
}