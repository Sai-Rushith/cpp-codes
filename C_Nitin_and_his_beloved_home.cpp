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


//int fun(long long n){
//	
//	ll su=0;
//	while(n<0){
//		su=+(n%10);
//		n=n/10;
//		cout<<su<<endl;
//	}
//	return su;
//}


int main() {
  
ll t;
cin>>t;

while(t--){
	
ll n1,n2,k;
cin>>n1>>n2>>k;
iv(a,n1);


sortall(a);


iv(b,n2);

sortall(b);

ll min1 = *min_element(a.begin(),a.end());
ll min2 =   *min_element(b.begin(),b.end());

if(min1+min2 > k){
    cout<<0<<endl;
}
else{

  ll pair=0;

   for(int i=0;i<(n1);i++){
     auto it = upper_bound(b.begin(),b.end(),k-a[i]);
     if(it != b.end()){
   int r = it-(b.begin());
   //cout<<*it<<" "<<r<<endl;
 pair+=r;
     }
     else{
        pair+=b.size();
     }
  
  
     
   }
  
 


	cout<<pair<<endl;



}


}
return 0;
}