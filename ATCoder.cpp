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

vector<int> rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 9;
    int S = s.size(), T = t.size();

    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;

    vector<long long> h(T + 1, 0); 
    for (int i = 0; i < T; i++)
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
    long long h_s = 0; 
    for (int i = 0; i < S; i++) 
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 

    vector<int> occurrences;
    for (int i = 0; i + S - 1 < T; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        if (cur_h == h_s * p_pow[i] % m)
            occurrences.push_back(i);
    }
    return occurrences;
}


bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; // All small primes checked; n is likely prime
}

  
           

  int go(int n,vector<vector<int>> &points,vector<vector<int>>&dp,int last){

    if(n<0)return 0;
     if(n == 0 ){
         int ma = INT_MIN;
         for(int i=0;i<3;i++){
             if(i!=last)ma=max(ma,points[0][i]);
         }

         return ma;
     }

    if(dp[n][last] != -1)return dp[n][last];

    
    int maxi = INT_MIN;

    for(int i=0;i<3;i++){
          if(i!=last){
              int cost = points[n][i]+go(n-1,points,dp,i);
              maxi = max(maxi,cost);
          }
    }

    return dp[n][last] = maxi;
      


  }
  

int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 
 
 int n;
 cin>>n;
 vector<vector<int>>points(n,vector<int>(3));
 
 for(int i=0;i<n;i++){
    for(int j=0;j<3;j++)cin>>points[i][j];
 }


       vector<vector<int>> dp(n, vector<int>(4, -1));
  
         dp[0][0] = max(points[0][1],points[0][2]);
            dp[0][1] = max(points[0][2],points[0][0]);
               dp[0][2] = max(points[0][1],points[0][0]);
                  dp[0][3] = max(points[0][1],max(points[0][2],points[0][0]));
         
                   
            for(int day =1;day<n;day++){ 
       
                for(int last = 0;last<4;last++){
              
                    
                  for(int t=0;t<3;t++){
                     if(t!=last){
                    int cost = points[day][t]+dp[day-1][t];
                     
                    dp[day][last] =max(cost,dp[day][last]) ;
                     }
                  }
                 
   
                     
                }
                 
                  
            }       

            cout<<dp[n-1][3];
                   
                    
 
  
  //int ans1 = go(n-1,points,dp,3);
//   int ans2 = points[n-1][1]+go(n-2,points,dp,1);
//   int ans3 = points[n-1][2]+go(n-2,points,dp,2);

 
        // cout<<ans1;
         
        
        
    
   
    
    
    return 0;
}