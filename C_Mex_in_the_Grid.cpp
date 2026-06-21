#include <iostream>
#include <vector>
using namespace std;

int main() {

int t;
cin>>t;

while(t--){

  int n;
    cin >> n;

    vector<vector<int>> mat(n, vector<int>(n, -1));

    // Directions: right, down, left, up
    int dx[] = {0, 1, 0, -1};
    int dy[] = {1, 0, -1, 0};

    int x = n / 2;
    int y = n / 2;

    // For even n, shift center to left-upper
    if (n % 2 == 0) {
        x -= 1;
        y -= 1;
    }

    int val = 0;
    mat[x][y] = val++;

    int step = 1;

    while (val < n * n) {
        for (int dir = 0; dir < 4; dir++) {
            int len = (dir / 2 == 0) ? step : step;

            for (int i = 0; i < len; i++) {
                x += dx[dir];
                y += dy[dir];

                if (x >= 0 && x < n && y >= 0 && y < n) {
                    mat[x][y] = val++;
                }
            }

            if (dir == 1 || dir == 3) step++; // increase step every full loop
        }
    }

    // Print the matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << mat[i][j] << " ";
        }
        cout << "\n";
    }

}
 

  

    return 0;
}
