#include <bits/stdc++.h>
using namespace std;
#define ll long long

using ull = unsigned long long;


ull modMul(ull a, ull b, ull mod) {
    ull result = 0;
    a %= mod;
    while (b) {
        if (b & 1)
            result = (result + a) % mod;
        a = (2 * a) % mod;
        b >>= 1;
    }
    return result;
}


ull modPow(ull base, ull exp, ull mod) {
    ull result = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1)
            result = modMul(result, base, mod);
        base = modMul(base, base, mod);
        exp >>= 1;
    }
    return result;
}


bool isPrime(ull n) {
    if (n < 2) return false;
    for (ull p : {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37}) {
        if (n % p == 0) return n == p;
    }

    ull d = n - 1;
    int s = 0;
    while ((d & 1) == 0) {
        d >>= 1;
        s++;
    }

    for (ull a : {2, 3, 5, 7, 11}) {
        if (a >= n) continue;
        ull x = modPow(a, d, n);
        if (x == 1 || x == n - 1) continue;

        bool ok = false;
        for (int r = 1; r < s; r++) {
            x = modMul(x, x, n);
            if (x == n - 1) {
                ok = true;
                break;
            }
        }
        if (!ok) return false;
    }
    return true;
}


ull safeStrToULL(const string& s) {
    ull result = 0;
    for (char c : s) {
        result = result * 10 + (c - '0');
    }
    return result;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string sr;
        int k1;
        cin >> sr >> k1;

        string y = "";
        for (int i = 0; i < k1; i++) {
            y += sr;
        }

     
        if (y.length() > 18) {
            cout << "NO\n"; 
            continue;
        }

        ull yNum = safeStrToULL(y);
        if (isPrime(yNum))
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
