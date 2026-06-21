// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>

#define modulo 1, 000, 000, 007

#define all(x) x.begin(), x.end()

const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}

ll gethash(string s) {
    ll hash = 0;
    for (char c : s) {
        hash = (hash * 31 + (c - 'a' + 1)) % mod;
    }
    return hash;
}

vector<int> rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 9;
    int S = s.size(), T = t.size();

    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;

    vector<long long> h(T + 1, 0); 
    for (int i = 0; i < T; i++)
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
    long long h_s = 0; 
    for (int i = 0; i < S; i++) 
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 

    vector<int> occurrences;
    for (int i = 0; i + S - 1 < T; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        if (cur_h == h_s * p_pow[i] % m)
            occurrences.push_back(i);
    }
    return occurrences;
}



void solve()
{
	string s1, s2;
	cin >> s1 >> s2;
	int originalLocation = 0, x = 0, unknown = 0;
	for (char c : s1)
		originalLocation += (c == '+' ? 1 : -1);

	for (char c : s2)
		if (c == '?')
			unknown++;
		else
			x += (c == '+' ? 1 : -1);

	cout << fixed;
	if (abs(originalLocation - x) > unknown)
	{
		cout << setprecision(12) << 0.0 << endl;
	}
	else if ((unknown - abs(originalLocation - x)) % 2)
	{
		cout << setprecision(12) << 0.0 << endl;
	}
	else
	{
		double factorial[unknown + 1] = {0};
		factorial[0]=1;
		double power = 1;
		for (int i = 1; i <= unknown; i++)
			factorial[i] = factorial[i - 1] * i, power*=2;
		int r = (unknown - abs(originalLocation - x))/2;
		double ans = factorial[unknown]/(factorial[r]*factorial[unknown-r]);
		ans/=power;
		
		cout<<setprecision(12)<<ans<<endl;

	}
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int t = 1;
	// cin >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
