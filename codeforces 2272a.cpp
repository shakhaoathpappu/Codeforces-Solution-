#include<bits/stdc++.h>
using namespace std;

int mex(vector<int> a, int m) 
{
    vector<bool> vis(a.size() + 2, false);
    for(int i = 0; i < m; i++) vis[a[i]] = true;
    int x = 0;
    while(vis[x]) x++;
    return x;
}

int main() 
{
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        vector<int>a(n);
        for(int i = 0; i < n; i++) cin >> a[i];
        int m = n - k + 1;
        int best = mex(a, m);
        int bi = -1, bj = -1;
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                swap(a[i], a[j]);
                int cur = mex(a, m);
                swap(a[i], a[j]);

                if(cur > best) {
                    best = cur;
                    bi = i;
                    bj = j;
                }
            }
        }
        if(bi == -1) cout << -1 << endl;
        else cout << bi + 1 << " " << bj + 1 << endl;
    }
}