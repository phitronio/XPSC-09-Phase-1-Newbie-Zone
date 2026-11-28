#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc=1;
    cin >> tc;
    while(tc--){
        int l,a,b;
        cin >> l >> a >> b;

        // Optimize : 
        int x = __gcd(a,l);
        int y = __gcd(b,l);
        int cnt = l/ lcm(x,y);
        cout << cnt << endl;

      
        // Brute Force : 
        vector<bool> aub(l+2), sun(l+2);
        for(int i=0; i<=l; i++){
            aub[(i*a)%l] = 1;
            sun[(i*b)%l] = 1;
        } 

        int cnt=0;
        for(int i=0; i<=l; i++){
            if(aub[i]==1 && sun[i]==1) cnt++;
        }
        cout << cnt << endl;
    }   

    return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
