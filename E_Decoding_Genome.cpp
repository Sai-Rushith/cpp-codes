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
        
const ll MOD = 1e9 + 7;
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


using Mat = vector<vector<ll>>;

Mat mul(const Mat &A, const Mat &B, ll MOD = 0) {
    int m = A.size();
    Mat C(m, vector<ll>(m,0));
    for (int i=0;i<m;++i) for (int k=0;k<m;++k) if (A[i][k])
        for (int j=0;j<m;++j) if (B[k][j]) {
            C[i][j] += A[i][k]*B[k][j];
            if (MOD) C[i][j] %= MOD;
        }
    return C;
}

Mat mpow(Mat base, long long exp) {
    int m = base.size();
    Mat R(m, vector<ll>(m,0));
    for (int i=0;i<m;++i) R[i][i]=1;
    while (exp>0) {
        if (exp&1) R = mul(R, base, MOD);
        base = mul(base, base, MOD);
        exp >>= 1;
    }
    return R;
}

long long count_matrix(int m, long long n, const vector<pair<int,int>>& forbid) {
    if (n==1) return m % (MOD?MOD:LLONG_MAX);
    Mat A(m, vector<ll>(m,1));
    for (auto &p: forbid) A[p.first-1][p.second-1] = 0;
    Mat P = mpow(A, n-1, MOD);
    long long ans = 0;
    for (int i=0;i<m;++i) for (int j=0;j<m;++j) {
        ans += P[i][j];
        if (MOD) ans %= MOD;
    }
    return ans % (MOD?MOD:LLONG_MAX);
}




void solve(){

     // code
    
    //  ll n,m,q;
    //  cin>>n>>m>>q;

    //  vector<vector<ll>>v(52)


     

     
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
