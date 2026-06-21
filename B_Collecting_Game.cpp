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

bool func1(vector <long long> i, vector <long long> j) {
	return i[0] < j[0];
}




int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){

   

ll n, m1 = 0, m2 = 1, sum = 0,j=0;
		cin >> n;
		vector<vector <ll>> a(n);
		vll ans(n);
		vll pre(n);
		for (int i = 0; i < n; i++) {
			ll x;
			cin >> x;
			a[i].push_back(x);
			a[i].push_back(i);
		}
		sum = 0;
		sort(a.begin(), a.end(), func1);
		for (int i = 0; i < n; i++) {
			sum += a[i][0];
			pre[i] = sum;
		}
		for(int i = n-1; i>=0; i--) {
		   	               
                  if(i == n-1){
                    ans[a[i][1]] = n-1;
                  }else{
                     ll score = pre[i];
                      ll du = i;
                      ll ans1 = i;

                    //   while(du+1 < n && score >= a[du+1][0]){
                    //        score = pre[du+1];
                    //        du++;
                    //        ans1++;
                    //   }
                      if(du+1 < n && score >= a[du+1][0]){
                        ans1 = ans[a[du+1][1]];
                      }

                      ans[a[i][1]] = ans1;
                    
                  }         

			//ans[a[i][1]] = j;
		}
		for (int i = 0; i < n; i++) {
			cout << ans[i] << " ";
		}
		cout << endl;









//      ll n;
//      cin>>n;

//  vector<vector <long long>> v(n); 
//         f(i, n) {
//             cin >> v[i][0];
//             v[i][1] = i;
//         }

//        sort(v.begin(), v.end());

    
 
//           vll ans(n,0);
          
//         vll pre(n);
//         pre[0] = v[0][0];
//         for(int i = 1; i < n; i++) {
//             pre[i] = pre[i - 1] + v[i][0];
//         }
       
//       int pos = n - 1;
//         for (int i = n - 2; i >= 0; i--) {
//             if (pre[i] < v[i + 1].first) {
//                 pos = i + 1;
//                 break;
//             }
//         }

//         // Mark those included
//     //    vector<int> ans(n, 0);
//         for (int i = pos; i < n; i++) {
//             ans[v[i].second] = 1;
//         }

//         for (auto x : ans) cout << x;
//         cout << '\n';     
   




//     //    ll i =0;
         
//     //     for(auto x: v){
                
//     //         auto it = upper_bound(all(v), pre[i]);
//     //         if(it == v.end()){
//     //            ans[x.second] = n-1;
//     //             break;
//     //         }
//     //         else{
//     //             ll pos = it - v.begin();
//     //             // cout<<pos-1<<" ";
//     //           ans[x.second] = pos - 1;
//     //         }

//     //   i++;
                 
             
//     //     } 

//     //     for(auto x : ans){
//     //         cout<<x<<" ";
//     //     }
//     //     cout<<endl;



       


  }
      
            
        
        
        
        
         
        
        
    
   
    
    
    return 0;
}