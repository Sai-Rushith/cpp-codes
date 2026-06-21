// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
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

bool isPalindrome(const string &s) {
    int i = 0, j = (int)s.size() - 1;
    while (i < j) {
        if (s[i] != s[j]) return false;
        ++i; --j;
    }
    return true;
}



int main() {

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  
     ll n,k;
     
     cin>>n>>k;

     vector<string>set1,ans1,midd;
     string fin ="";
stack<string>ans2;
     ll ans =0,pal=0;
     ll ct=0;

      bool done = false;
     while(n--){
        string s;
        cin>>s;
  //cout<<"Hi"<<endl;
        if(set1.size() == 0){
            set1.push_back(s);
             if(isPalindrome(s)){
             ct++;
          midd.push_back(s);
       


        }
        }
         else if(isPalindrome(s)){
         
          ct++;
          midd.push_back(s);
       

        }
        else{
           bool flag =true; 
                   for(auto x: set1){
                   reverse(x.begin(), x.end());
                    if(x == s){
                        ans2.push(x);
                            reverse(x.begin(), x.end());
                              ans1.push_back(x);
                 flag = false;
                 ans+=((2*k));
                 //  cout<<ans<<" "<<pal<<" ";
                   done=true;
                 break;
              

                    }
                   
                    else{
   reverse(x.begin(), x.end());
                    }
                   }

                   if(flag)set1.push_back(s);
        }

    


     }

     //sort()

     for(auto x: ans1)fin+=x;
        
        
        if(ct){ans+=k;
         fin+=midd.back();
        }
          //for(auto x: ans2)fin+=x;
  
          while(!ans2.empty()){
            fin+=ans2.top();
            ans2.pop();
          }


        if(ans == 0){
            cout<<ans<<endl;
            cout<<endl;
        }
        else{
   cout<<ans<<endl;
   cout<<fin<<endl;

        }

     
        
    
   
    
    
    return 0;
}