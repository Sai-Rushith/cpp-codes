#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<string> grid(n);
        for (int i = 0; i < n; ++i)
            cin >> grid[i];

        for (int col = 0; col < m; ++col) {
            int write = n - 1;
            for (int row = n - 1; row >= 0; --row) {
                if (grid[row][col] == 'o') {
                    write = row - 1; // move write pointer just above obstacle
                } else if (grid[row][col] == '*') {
                    grid[row][col] = '.';
                    grid[write][col] = '*';
                    write--;
                }
            }
        }

        for (int i = 0; i < n; ++i)
            cout << grid[i] << '\n';
            cout<<endl;
    }

    return 0;
}
