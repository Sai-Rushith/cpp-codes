#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX_N 200000

ll precomputed[MAX_N + 1];

// Function to compute sum of digits
ll sum_of_digits(ll x) {
    ll sum = 0;
    while (x > 0) {
        sum += x % 10;
        x /= 10;
    }
    return sum;
}

// Precompute sum of digit sums up to MAX_N
void preprocess() {
    for (ll i = 1; i <= MAX_N; i++) {
        precomputed[i] = precomputed[i - 1] + sum_of_digits(i);
    }
}

int main() {
    preprocess();  // Precompute results

    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        cout << precomputed[n] << endl;  // Answer in O(1) time
    }

    return 0;
}
