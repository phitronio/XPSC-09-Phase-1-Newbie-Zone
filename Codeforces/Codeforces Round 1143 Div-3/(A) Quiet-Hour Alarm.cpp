#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int a,d,l,r,k; 
      cin >> a >> d >> l >> r >> k;

      if(l<=a && a<=r){
         a = r+1;
      }
      
      for(int i=1; i<=k-1; i++){
         a += d;
         if(l<=a && a<=r){
            a = r+1;
         }
      }

      cout << a << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
