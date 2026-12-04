#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> a(n+5, 0);
        for(int i=1;i<=n; ++i) { // student number 
            // go to every multiple of i and toggle
            int j = i;
            while(j <= n) {
                if(j % i == 0) {
                    if(a[j] == 1) a[j] = 0;
                    else a[j] = 1;
                }
                j++;
            }
            // final check
            if(a[i] == 1) {
                if(a[i+1] == 1) a[i+1] = 0;
                else a[i+1] = 1;
            }
        }
        int cnt = 0;
        for(int i = 1; i<=n;++i) {
            if(a[i] == 1) cnt++;
        }
        cout << cnt << endl;
    }
}
