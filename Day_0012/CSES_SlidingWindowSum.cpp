#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ull unsigned long long
#define io ios::sync_with_stdio(0), cin.tie(0)
#define el '\n'

void sol(){
    int x, k;
    cin >> x >> k;
    int bwh = 0, atas = 0;
    if (k & 1) {
        bwh = (k / 2) * 3 + 1;
        atas = (k / 2) * 5 + 3;
    } else {
        bwh = (k / 2) * 3;
        atas = (k / 2) * 5;
    }
    if (bwh <= x && x <= atas) cout << "Yes" << el;
    else cout << "No" << el;
}


signed main(){
    io;
    int t = 1;
    cin >> t;
    while (t--){
        sol();
    }
}

