#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<vector<int>> g(n, vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> g[i][j];
            }
        }
        

        vector<int> p(2 * n + 2, 0);
        
        
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {


                int kkk = (i + 1) + (j + 1);

                p[kkk] = g[i][j];
            }
        }
        
        unordered_set<int> se;
        for (int k = 2; k <= 2 * n; ++k) {
            se.insert(p[k]);
        }
        
        int missing = 0;

        for (int num = 1; num <= 2 * n; ++num) {



            if (se.find(num) == se.end()) {
                missing = num;
                break;
            }


        }
        p[1] = missing;
        
        for (int k = 1; k <= 2 * n; ++k) {
            cout << p[k] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}