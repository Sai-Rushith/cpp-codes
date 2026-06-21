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

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}
        
int logCeil2(double x) {
    return static_cast<int>(ceil(log2(x)));
}



ll gethash(string s) {
    ll hash = 0;
    for (char c : s) {
        hash = (hash * 31 + (c - 'a' + 1)) % mod;
    }
    return hash;
}




bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; // All small primes checked; n is likely prime
}





int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

 
//    string s;
//    cin>>s;
 
//    bool flag1 =false;
//    bool flag2 =false;

//    ll n =s.size();
//    if(n<=3){
// cout<<"NO"<<endl;
// return 0;
//    }

//   //bool done1=false,done2=false;
//  ll aba =0,ab=0,ba=0;
//  vll index;

//  for(int i=0;i<n-2;i++){
//     if(s[i] == 'A' && s[i+1] == 'B' && s[i+2] == 'A'){
//         aba++;
//     }
//     else if(s[i] == 'A' && s[i+1] == 'B' && s[i+2] != 'A'){
//         ab++;
//     }
//     else if( i>=1 &&s[i+1] == 'B' && s[i+2] == 'A' && s[i-1] != 'B')ba++;
//  }

//  if(s[0] == 'B' && s[1] == 'A' && s[2] != 'B')ba++;


// // ll i=0;
// //   while(i<n-1){
// //    // cout<<i<<" ";
// //     if(s[i] == 'A' && !flag1 && ){
// //          if(s[i+1] == 'B'){
// //             flag1=true;
// //              i++; 
// //         }
// //     }

// // else if(s[i] == 'B' && !flag2){
// //          if(s[i+1] == 'A'){
// //             flag2=true;
// //              i++; 
// //         }
// //     }
// //     i++;
// //    }
 
// if(s[n-2] == 'A' && s[n-1] == 'B')ab++;
// if(s[n-2] == 'B' && s[n-1] == 'A')ba++;

  
// // //  cout<<aba<<endl;
// //    if(flag1 && flag2)cout<<"YES"<<endl;
// //    else if(aba){

// //     if((aba && flag1) || (aba && flag2))yes;
// //     else no;
// //    }
// //    else cout<<"NO"<<endl;
//        //cout<<ab<<" "<<ba<<endl;

// if((aba+max(ab,ba)) >=2)yes;
// else if((ab+ba)>=2)yes;
// else no;
  
      
            
            
        
        
        string s;
cin >> s;
vector<int> posAB, posBA;
for (int i = 0; i + 1 < (int)s.size(); i++) {
    if (s[i]=='A' && s[i+1]=='B') posAB.push_back(i);
    if (s[i]=='B' && s[i+1]=='A') posBA.push_back(i);
}
bool ok = false;
for (int i : posAB) {
    for (int j : posBA) {
        if (abs(i - j) >= 2) {
            ok = true;
            break;
        }
    }
    if (ok) break;
}
cout << (ok ? "YES\n" : "NO\n");

         
        
        
    
   
    
    
    return 0;
}