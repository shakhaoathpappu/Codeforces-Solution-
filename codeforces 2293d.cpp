#include<bits/stdc++.h>
using namespace std;

#define int long long
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const int inf = 2e18 + 77;
const int MOD = 998244353;
#define pb push_back
#define ff first
#define ss second
#define endl '\n'
#define sz(x) (int)(x).size()
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define ar(x) array
#define yes cout << "YES\n"
#define no cout << "NO\n"
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl;
#else
#define debug(x)
#endif
#define tc int t; cin >> t; while(t--) pappu();
#define fast ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

int add(int a, int b) {
    a = a + b;
    if (a >= MOD) {
        a = a - MOD;
    }
    return a;
}

int mul(int a, int b) {
    return (a * b) % MOD;
}

void pappu() {
    int n;
    cin >> n;
    map<int, int> counts;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        counts[a]++;
    }

    if (n == 1) {
        cout << 1 << endl;
        return;
    }
    vector<int> fact(n + 1);
    fact[0] = 1;
    for (int i = 1; i <= n; i++) {
        fact[i] = mul(fact[i - 1], i);
    }
    int answer = 0;
    for (auto it : counts) {
        int val = it.ss;
        answer = add(answer, mul(val, n - val));
    }
    answer = mul(answer, n - 1);
    cout << add(fact[n], mul(fact[n - 2], answer)) << endl;
}

signed main() {

fast;
tc;

return 0;

}