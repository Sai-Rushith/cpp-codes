// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>




int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        string p, s;
        cin >> p >> s;

        ll n = p.size();
        ll m = s.size();

        ll i = 0, j = 0;
        bool me = true;

        while (i < n && me) {
            char c = p[i];
            ll cntP = 0;

            while (i < n && p[i] == c) {
                cntP++;
                i++;
            }
            if (j >= m || s[j] != c) {
                me = false;
                break;
            }
            int cntS = 0;
               
               while (j < m && s[j] == c) {
                cntS++;
                j++;
            }

            if (cntS < cntP || cntS > 2 * cntP) {

                me = false;
                break;
            }
        }
        if (i < n || j < m)
            me = false;
        cout << (me ? "YES" : "NO") << "\n";
    }
    return 0;
}