#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        
        vector<string> a(n), b(n);
        
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        for(int i = 0; i < n; i++) {
            cin >> b[i];
        }
        
        bool flag = true;
        
        for(int i = 0; i < n; i++) {
            int dif = 0;
            for(int j = 0; j < m; j++) {
                dif += (a[i][j] - b[i][j]);
            }
            if(dif % 3 != 0) {
              // cout<<dif<<" "<<i;
                flag = false;
                break;
            }
        }
        
        for(int i = 0; i < m; i++) {
            int dif = 0;
            for(int j = 0; j < n; j++) {
                dif += (a[j][i] - b[j][i]);
            }
            if(dif % 3 != 0) {
                
                flag = false;
                break;
            }
        }
        
        if(!flag) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }
}
