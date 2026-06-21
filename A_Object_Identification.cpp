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
const ll INF = numeric_limits<ll>::max() / 4;


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}




void solve(){

     // code
      ll n;
      cin>>n;

          int came[n + 1] = {0};
    int i1 = -1, in = -1;
    for (int i = 0; i < n; i++){
        int x; cin >> x;
        came[x] = 1;
        if (x == 1) i1 = i + 1;
        if (x == n) in = i + 1;
    }
    for (int i = 1; i <= n; i++){
        if (!came[i]){
            int j = (i + 1);
            if (j > n) j = 1;
            cout << "? " << i << ' ' << j << endl;
            int d; cin >> d;
            if (d == 0){
                cout << "! A" << endl;
                return;
            }
            else{
                cout << "! B" << endl;
                return;
            }
        }
    }
 
    //  iv(v,n);

    //  bool flag = false;

    //  map<ll,ll>mp; 

    //  f(i,n)mp[v[i]]=1;
      
    //   ll val =-1;

    //   for(int i=1;i<=n;i++){
    //     if(mp[val] != 1){
    //         val = i;
    //         break;
    //     }
        
    //   }

    //   //cout<<val<<" ";

    //   if(val != -1){
    //      int j = (val + 1);
    //         if (j > n) j = 1;
    //         cout << "? " << val << ' ' << j << endl;
    //         int d; cin >> d;
    //         if (d == 0){
    //             cout << "! A" << endl;
    //             return;
    //         }
    //         else{
    //             cout << "! B" << endl;
    //             return;
    //         }

    //     //  cout<<"? "<<val<<" "<<val%(n)+1<<endl;
    //     // //  cout<<"?"<<" "<<val<<" "<<n<<endl;
  
    //     //  cout.flush();

    //     //  ll num1 ;
    //     //  cin>>num1;

       
        
        
    //     //  cout<<"? "<<val<<" "<<val%(n)+1<<endl;
     
    //     // //  cout<<"?"<<" "<<val<<" "<<n<<endl;
  
    //     //  cout.flush();

    //     //  ll num ;
    //     //  cin>>num;

    //     //    if(num == 0){flag = true;
    //     //    cout<<"! A"<<endl;
    //     // cout.flush();
    //     // return;

    //     // }
    //     // else{
    //     //       cout<<"! B"<<endl;
    //     // cout.flush();
    //     // return;
    //     // }

          
         
    //   }
//  else{
      
//     cout<<"?"<<" "<<1<<" "<<n<<endl;
//     cout.flush();

//     ll num;
//     cin>>num;



//       cout<<"?"<<" "<<n<<" "<<1<<endl;
//     cout.flush();

//     ll num1;
//     cin>>num1;
    
     
//     if(num>n){
//         cout<<"! B"<<endl;
//         cout.flush();
//         return;
//     }

//      else if(num<n-1){
//         cout<<"! A"<<endl;
//         cout.flush();
//         return;
//     }

//      else if(num1 == 0){
//         cout<<"! A"<<endl;
//         cout.flush();
//         return;
//     }
//     else{
//          cout<<"! B"<<endl;
//         cout.flush();
//         return;


//     }




//  }    
 
//  if(flag)cout<<"! "<<"A"<<endl;
//     else cout<<"! "<<"B"<<endl;
//     cout.flush();
//     cout<<"? "<<1<<" "<<n<<endl;
//     cout.flush();
//  int num;
//     cin>>num;
     
//     if(num == 0)flag=true;

//       cout<<"? "<<n<<" "<<1<<endl;
//     cout.flush();
//  int num1;
//     cin>>num1;

       
//     if(num1 == 0)flag=true;

//      if(flag)cout<<"! "<<"A"<<endl;
//     else cout<<"! "<<"B"<<endl;
//     cout.flush();

int d1, d2;
 
    cout << "? " << i1 << ' ' << in << endl;
    cin >> d1;
    cout << "? " << in << ' ' << i1 << endl;
    cin >> d2;
    
    cout << "! " << (d1 >= n - 1 && d2 >= n - 1 ? "B" : "A") << endl;
 
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
