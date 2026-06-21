#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<ll>
#define mi map<int, int>
#define pb push_back
#define f(i,n) for(int i = 0; i < n; i++)
#define fr(i,a,b) for(int i = a; i <= b; i++)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()

void sol() {
    int n, k, q;
    cin >> n >> k >> q;

    vi a(n + 1);

    vi strt(n + 1 ,  0);

    vector<bool> chk(n  + 1 , false);
  
     while(q--){
        int c, l, r;
        cin >> c >> l >> r;
        if(c == 1){
            fr(i , l , r) strt[i] = k;
        }
        else{
            fr(i , l , r) chk[i] = true;
        }
    }

    fr(i, 1, n) {
        if(strt[i] == k){
            if(chk[i]){
                a[i] = k + 1;
            }
            else{
                a[i] = k;
            }
        }
        else{
            a[i] = (i - 1) % k;
        }
    }

   fr(i , 1 , n){
      cout << a[i] << " ";
   }
   
   cout << endl;   
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--) {
        sol();
    }
} 