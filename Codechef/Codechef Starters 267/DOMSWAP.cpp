#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n, x, y; cin >> n >> x >> y;
        vector<int> a(n+5), b(n+5);
        for(int i=1;i<=n;++i) {
            cin >> a[i];
        }
        for(int i=1;i<=n;++i) {
            cin >> b[i];
        }
        int ans = 0;
        for(int i=1;i<=n;++i) {
            if(b[x] < b[i] and b[y] > b[i] ) ans += a[x] * a[i] + a[y] * a[i];
            if(b[x] > b[i] and b[y] < b[i]) ans += a[x] * a[i] + a[y] * a[i];
        }
        ans += a[x] * a[y];
        cout << ans << endl;
    }
}
