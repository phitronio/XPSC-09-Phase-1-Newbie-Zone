#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      ll n,x; cin >> n >> x;
      vector<ll> a(n);
      for(auto &i: a) cin >> i;

      string s="-";
      bool flg = true;
      for(int i=1; i<n; i++){
         if(a[i-1]<=a[i]){ // no operation
            s += '-';
         }
         else{ // Operation a[i-1]>a[i]
            ll add = a[i]+x;
            ll mul = a[i]*x;

            if(a[i-1]<=add && add<=mul){
               s += '+';
               a[i] = add;
            }
            else if(a[i-1]<=mul){
               s += '*';
               a[i] = mul;
            }
            else if(a[i-1]<=add){ // add>mul
               s += '+';
               a[i] = add;
            }
            else{
               flg = false;
               break;
            }
         }
      }

      if(flg) cout << s << endl;
      else cout << -1 << endl; 


   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */