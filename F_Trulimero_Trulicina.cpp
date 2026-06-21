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
    
    ll n,m,k;
    cin>>n>>m>>k;

    ll times = n*m;
    times = times/k;
   
          if(m % k == 0){
		f(i,n) {
			f(j,m) {
				cout << 1 + (j + i) % k << ' ';
			}
			cout << endl;
		}
	}
	else{
		f(i,n) {
			f(j,m) {
				cout << 1 + (m * i + j) % k << ' ';
			}
			cout << endl;
		}
	}
    

  
// if(m%2 == 0){
//      vll r1(m),r2(m);

//     ll u=1;
//    for(int i=0;i<m;i++){
//         r1[i] = u++;
        
//     }
//     r2 = r1;
//     reverse(all(r2));

//     for(int i=0;i<n;i++){
//         if(i%2 == 0){
//             for(auto x:r1){
//                 cout<<x<<" ";
//             }
//         }
//         else{
//           for(auto x:r2){
//                 cout<<x<<" ";
//             }
//         }
//         cout<<endl;
//     }
     
// }
// else{
//       vll r1(m),r2(m);

//     ll u=1;
//     for(int i=0;i<m;i++){
//         r1[i] = u++;
        
//     }
//     r2[0] = r1[m-1];
//     for(int i=1;i<m;i++){
//         r2[i] = (r1[i-1]);
//     }

//     for(int i=0;i<n;i++){
//         if(i%2 == 0){
//             for(auto x:r1){
//                 cout<<x<<" ";
//             }
//         }
//         else{
//           for(auto x:r2){
//                 cout<<x<<" ";
//             }
//         }
//         cout<<endl;
//     }
// }
    
      
      

  }
    return 0;
}