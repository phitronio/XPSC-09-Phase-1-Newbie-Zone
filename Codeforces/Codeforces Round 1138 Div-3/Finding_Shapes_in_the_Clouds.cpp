#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
   int tc=1;
   cin >> tc;
   while(tc--){
      int n;
      cin >> n;
      string s;
      cin >> s;

      if(n&1){
         cout << "NO" << endl;
         continue;
      }

      bool flg=false;
      for(int i=0; i+1<n; i++){
         if(s[i]==s[i+1]){
            flg=true;
            break;
         }
      }

      if(flg) cout << "YES" << endl;
      else cout << "NO" << endl;


   }
   return 0;
}
/*   Author: Hridoy Barua (CS Instructor Phitron)   */
