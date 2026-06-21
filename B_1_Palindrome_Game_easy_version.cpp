// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>

const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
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



const ll P = 31;          // base (prime number > alphabet size)
const ll MOD = 1e9 + 9;   // large prime modulus
vector<ll> power, hashF, hashR;

// Preprocess hashes for fast palindrome checking
void build_hashes(const string s) {
    int n = s.size();
    power.assign(n + 1, 1);
    hashF.assign(n + 1, 0); // forward hash
    hashR.assign(n + 1, 0); // reverse hash

    for (int i = 1; i <= n; ++i)
        power[i] = (power[i - 1] * P) % MOD;

    for (int i = 0; i < n; ++i) {
        hashF[i + 1] = (hashF[i] * P + (s[i] - 'a' + 1)) % MOD;
        hashR[i + 1] = (hashR[i] * P + (s[n - 1 - i] - 'a' + 1)) % MOD;
    }
}

// Compute hash of substring s[l..r] (0-based, inclusive)
ll get_hash(const vector<ll>& h, int l, int r) {
    return (h[r + 1] - (h[l] * power[r - l + 1]) % MOD + MOD) % MOD;
}

// Check if substring s[l..r] is a palindrome
bool is_palindrome(int l, int r, int n) {
    ll hashLeft = get_hash(hashF, l, r);
    ll hashRight = get_hash(hashR, n - r - 1, n - l - 1);
    return hashLeft == hashRight;
}


bool isPalindrome(const string &s) {
    int l = 0, r = s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}

int canMakePalindromeWithOneFlip(string s) {
    for (int i = 0; i < s.size(); ++i) {
        if (s[i] == '0') {
            s[i] = '1'; // Flip
            if (isPalindrome(s)){

                return 1;
             //   cout<<i<<" ";
            } 
            s[i] = '0'; // Revert
        }
    }
    return 0;
}



int main() {


  ll t;
  cin>>t;

  while(t--){
 
      ll n;
      cin>>n;

      string s;
      cin>>s;

      ll ones = 0,zeros =0;

      for(int i=0;i<n;i++){
        if(s[i] == '1'){
            ones++;
        }
        else zeros++;
      }

   bool flag = false;

   
   if(canMakePalindromeWithOneFlip(s)){

    flag = true;
   }
       

   
    


      if(ones == n ){
        cout<<"DRAW"<<endl;
      }
      else if(flag && n!=1 && (zeros>1&&(zeros%2!=0))){
          cout<<"ALICE"<<endl;
      }
      else{
        cout<<"BOB"<<endl;
      }



      

    
  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}