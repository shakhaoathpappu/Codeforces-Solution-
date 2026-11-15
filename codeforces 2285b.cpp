#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main()
{
    int t; cin >> t;
    while(t--) {
        ll n, k; cin >> n >> k;
        string s; cin >> s;
        ll cnt = 0;
        for(char c : s) {
            if(c == '1') cnt++;
        }
        auto f = [&](ll a) {
            ll b = n -a;
            return 1 + a * (a + 1)/2 + b * (b + 1)/2;
        };
        ll l = max(0LL, cnt - k);
        ll r = min(n, cnt + k);
        cout << max(f(l), f(r)) << endl;
    }
}