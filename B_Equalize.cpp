#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        ll n;
        cin >> n;

        vector<ll> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

       set<ll>s;

       for(int i = 0; i < n; i++) {
            s.insert(a[i]);
        }

          
         vector<ll> b;
         ll ans =0;

            for(auto it : s) {
                b.push_back(it);}

                for(int i=0;i<b.size();i++){
                   ll x = b[i];
                     

                   auto me = lower_bound(b.begin(), b.end(), x+n);

                ll z = me -b.begin()- i;

                   ans = max(ans, z);
                
                }

                cout<<ans<<endl;

    }

    return 0;
}
