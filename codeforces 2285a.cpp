#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        if(n < 4) {
            cout << -1 << endl;
            continue;
        }
        vector<int>p(n + 1);
        vector<int> e, o;
        for(int i = 2; i <= n; i++) {
            if(i == 4) continue;
            if(i % 2 == 0) e.push_back(i);
            else o.push_back(i);
        }
        p[1] = 4;
        p[4] = 1;
        int m = e.size();
        for(int i = 0; i < m; i++) p[e[i]] = e[(i + 1) % m];
        m = o.size();
        for(int i = 0; i < m; i++) p[o[i]] = o[(i + 1) % m];
        for(int i = 1; i <= n; i++) cout << p[i] << " ";
        cout << endl;
    }
}