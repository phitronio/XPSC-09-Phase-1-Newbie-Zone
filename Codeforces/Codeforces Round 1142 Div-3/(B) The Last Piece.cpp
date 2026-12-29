#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      string s;
      cin >> s;

      // Impossible Case : 
      if(s.back()=='L'){
         cout << -1 << endl;
         continue;
      }

      ll len = 1, n = s.size();

      for(int i=n-1; i>=0; i--){
         if(s[i]=='S'){
            len = 2*len + 1;
         }
         else{
            len = len+1;
         }
      }

      cout << len << endl;

   }

   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
