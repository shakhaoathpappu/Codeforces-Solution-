#include<bits/stdc++.h>
using namespace std;
const int c=300005;

long long n, q, t[c], cnt, prod;

void valt(int pos) {
    if (t[pos]) {
        cnt--;
        t[pos]=0;
    }else{
        cnt++;
        t[pos]=1;
    }
    if(t[pos]==t[pos-1]) prod-=(pos-1)*(n-pos+1);
    else prod+=(pos-1)*(n-pos+1);

    if(t[pos]==t[pos+1]) prod-=(pos)*(n-pos);
    else prod+=(pos)*(n-pos);
}
void calc() {
    cout << (prod+cnt*(n-cnt))/2 << " ";
}
void solve() {
    cin >> n >> q;
    for(int i=1; i<=n; i++) {
        char c; cin >> c;
        if(c=='1') valt(i);
    }
    calc();
    while(q--) {
        int pos; cin >> pos;
        valt(pos);
        calc();
    }
    cout << "\n";

    // nullazas
    for (int i=0; i<=n; i++) {
        t[i]=0;
    }
    cnt=0, prod=0;
}
int main() 
{
    int w; cin >> w;
    while(w--) {
        solve();
    }
}
