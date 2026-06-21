

#include <bits/stdc++.h>
#define all(a) (a).begin(), (a).end()
#define endl "\n"
#define vec vector
#define pii pair<int, int>
#define se second
#define fi first
using namespace std;
typedef long long ll;
typedef long double ld;

void solve() {
    string s1;
    cin >> s1;
    int z = 0, cnt = 0;
    for(auto c : s1){
        if(c == '0') cnt++;
        else z = max(z, cnt + 1);


    }
   
    cout << s1.size() - z << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t; cin >> t;
    for (int i = 0; i < t; ++i)
        solve();
}