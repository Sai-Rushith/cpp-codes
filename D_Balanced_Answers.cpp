#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int>a(n);
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] == 0)
            a[i] = -1;
    }

    unordered_map<int, int> prefixcount;
    int sum = 0, ans = 0;
    prefixcount[0] = 1;  

    for (int i = 0; i < n; i++) {
        sum += a[i];
    //cout<<prefixcount[sum]<<" ";
        ans += prefixcount[sum];
        prefixcount[sum]++;
    }

    cout << ans << endl;
    return 0;
}
