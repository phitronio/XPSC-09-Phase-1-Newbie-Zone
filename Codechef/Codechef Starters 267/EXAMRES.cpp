#include <bits/stdc++.h>
using namespace std;

int main() {
    int a,b,c; cin >> a >> b >> c;
    if(min({a,b,c})>=35 and a+b+c>=120) {
        cout << "PASS";
    }
    else cout << "FAIL";
}
