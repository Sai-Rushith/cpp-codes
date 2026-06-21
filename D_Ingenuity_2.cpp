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
 
void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<int> a, b, c, d;
    for(int i=0;i<n;i++) {
        if(s[i] == 'N') a.push_back(i);
        if(s[i] == 'S') b.push_back(i);
        if(s[i] == 'W') c.push_back(i);
        if(s[i] == 'E') d.push_back(i);
    }
    vector<char> ans(n);
    int i = 0;
    for(i=0;i<min(a.size(), b.size());i++) {
        if(i % 2 == 0) {
            ans[a[i]] = 'R';
            ans[b[i]] = 'R';
        }
        else {
            ans[a[i]] = 'H';
            ans[b[i]] = 'H';
        }
    }
    for(;i<max(a.size(), b.size());i+=2) {
        if(i < b.size()) {
            if(i+1 == b.size()) {
                no;
                return;
            }
            ans[b[i]] = 'R';
            ans[b[i+1]] = 'H';
        }
        else if(i < a.size()) {
            if(i+1 == a.size()) {
                no;
                return;
            }
            ans[a[i]] = 'R';
            ans[a[i+1]] = 'H';
        }
    }
    i = 0;
    for(i=0;i<min(c.size(), d.size());i++) {
        if(i % 2 != 0) {
            ans[c[i]] = 'R';
            ans[d[i]] = 'R';
        }
        else {
            ans[c[i]] = 'H';
            ans[d[i]] = 'H';
        }
    }
    for(;i<max(c.size(), d.size());i+=2) {
        if(i < d.size()) {
            if(i+1 == d.size()) {
                no;
                return;
            }
            ans[d[i]] = 'R';
            ans[d[i+1]] = 'H';
        }
        else if(i < c.size()) {
            if(i+1 == c.size()) {
                no;
                return;
            }
            ans[c[i]] = 'R';
            ans[c[i+1]] = 'H';
        }
    }
    int count1 = 0, count2 = 0;
    for(char ch : ans) if(ch == 'R') count1++; else count2++;
    if(count1 == 0 || count2 == 0) {
        no;
        return;
    }
    for(char ch : ans) cout << ch;
    cout << endl;
}


int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

   ll t;
   cin>>t;

  while(t--){
   
   solve();
      

  }
    return 0;
}